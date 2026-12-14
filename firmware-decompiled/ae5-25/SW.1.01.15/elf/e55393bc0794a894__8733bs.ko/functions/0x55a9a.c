// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 _rtw_open_pktfile、_rtw_pktfile_read、_rtw_memcpy、rtw_get_stainfo、rtw_get_bcmc_stainfo，使用字符串 "%s%sRTW: %s-%s psta(%02x:%02x:%02x:%02x:%02x:…"，并访问全局量 LAB_00055b70，按多分支选择处理路径。
// 名称：FUN_00055a9a
// 地址：0x55a9a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00055a9a(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  bool bVar9;
  undefined4 uVar10;
  char cVar11;
  ushort uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  byte local_7a [9];
  char local_71;
  undefined1 auStack_6e [4];
  undefined1 auStack_6a [4];
  ushort local_66;
  ushort local_64 [3];
  char local_5e;
  byte local_59;
  char local_4f;
  undefined1 auStack_4e [6];
  undefined1 auStack_48 [6];
  ushort local_42;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_30;

  _rtw_open_pktfile(param_2,auStack_40);
  _rtw_pktfile_read(auStack_40,auStack_4e,0xe);
  *(ushort *)(param_3 + 4) = local_42 << 8 | local_42 >> 8;
  if ((*(uint *)(param_1 + 0x18) & 0x210) == 0) {
    _rtw_memcpy(param_3 + 0x43,auStack_4e,6);
    _rtw_memcpy(param_3 + 0x49,auStack_48,6);
    _rtw_memcpy(param_3 + 0x4f,param_1 + 0x4760,6);
    if ((*(uint *)(param_1 + 0x18) & 0x60) == 0) {
      if ((*(uint *)(param_1 + 0x18) & 8) != 0) {
        _rtw_memcpy(param_3 + 0x55,param_1 + 0x109,6);
      }
    }
    else {
      _rtw_memcpy(param_3 + 0x55,param_3 + 0x43,6);
    }
  }
  if ((*(byte *)(param_3 + 0x55) & 1) == 0) {
    iVar5 = rtw_get_stainfo(param_1 + 0x1360,param_3 + 0x55);
    if (iVar5 == 0) {
      return 0;
    }
    bVar3 = false;
    if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) goto LAB_00055b70;
    if ((*(uint *)(iVar5 + 0x220) & 1) == 0) {
      return 0;
    }
    bVar3 = false;
  }
  else {
    iVar5 = rtw_get_bcmc_stainfo(param_1);
    bVar3 = true;
    if (iVar5 == 0) {
      return 0;
    }
LAB_00055b70:
    if ((*(uint *)(iVar5 + 0x220) & 1) == 0) {
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: %s-%s psta(%02x:%02x:%02x:%02x:%02x:%02x)->state(0x%x) != WIFI_ASOC_STATE\n",
             &_LC1,&_LC1,"update_attrib",*(undefined4 *)(param_1 + 0x463c),
             *(undefined1 *)(iVar5 + 0x21),*(undefined1 *)(iVar5 + 0x22),
             *(undefined1 *)(iVar5 + 0x23),*(undefined1 *)(iVar5 + 0x24),
             *(undefined1 *)(iVar5 + 0x25),*(undefined1 *)(iVar5 + 0x26),*(uint *)(iVar5 + 0x220));
      return 0;
    }
  }
  *(undefined4 *)(param_3 + 0x10) = local_3c;
  if (*(short *)(param_3 + 4) == 0x800) {
    _rtw_pktfile_read(auStack_40,local_7a,0x14);
    if (5 < (local_7a[0] & 0xf)) {
      _rtw_pktfile_read(auStack_40,0,(local_7a[0] & 0xf) - 0x14);
    }
    *(undefined1 *)(param_3 + 0xbb) = 0;
    *(undefined1 *)(param_3 + 3) = 0;
    *(undefined1 *)(param_3 + 0xbc) = 0;
    if (local_71 == '\x01') {
      *(undefined1 *)(param_3 + 0xbb) = 1;
    }
    else if (local_71 == '\x11') {
      _rtw_pktfile_read(auStack_40,&local_66,0x18);
      uVar12 = local_66 << 8 | local_66 >> 8;
      if (uVar12 == 0x44) {
        if ((ushort)(local_64[0] << 8 | local_64[0] >> 8) == 0x43) goto LAB_00055d26;
      }
      else if ((uVar12 == 0x43) && ((ushort)(local_64[0] << 8 | local_64[0] >> 8) == 0x44)) {
LAB_00055d26:
        if (0x11a < *(uint *)(param_3 + 0x10)) {
          *(undefined1 *)(param_3 + 3) = 1;
        }
      }
      if ((local_5e == -0x23 || local_5e == -0x34) && (local_4f == -0x1e)) {
        *(undefined1 *)(param_3 + 0xbc) = 1;
      }
    }
    else if (local_71 == '\x06') {
      iVar15 = rtw_st_ctl_chk_reg_s_proto(iVar5 + 0xd10,6);
      if (iVar15 != 0) {
        _rtw_pktfile_read(auStack_40,&local_66,0x14);
        iVar15 = rtw_st_ctl_chk_reg_rule
                           (iVar5 + 0xd10,param_1,auStack_6e,&local_66,auStack_6a,local_64);
        if (iVar15 != 0) {
          if ((local_59 & 0x12) == 0x12) {
            session_tracker_add_cmd(param_1,iVar5,auStack_6e,&local_66,auStack_6e,local_64);
          }
          if ((local_59 & 1) != 0) {
            session_tracker_del_cmd(param_1,iVar5,auStack_6e,&local_66,auStack_6e,local_64);
          }
        }
      }
    }
    iVar15 = 1;
LAB_00055cbe:
    if (*(short *)(param_3 + 4) != -0x7772) goto LAB_00055b96;
LAB_00055cca:
    rtw_mi_set_scan_deny(param_1,3000);
  }
  else {
    if (*(short *)(param_3 + 4) == -0x7772) {
      iVar15 = parsing_eapol_packet(param_1,local_30,iVar5,1);
      goto LAB_00055cbe;
    }
    iVar15 = 1;
LAB_00055b96:
    if (*(char *)(param_3 + 3) == '\x01') goto LAB_00055cca;
  }
  if ((((*(uint *)(param_1 + 0x18) & 8) != 0) && (*(short *)(param_3 + 4) == 0x806)) &&
     ((*(byte *)(param_3 + 0x43) & 1) == 0)) {
    rtw_mi_set_scan_deny(param_1,1000);
    rtw_mi_scan_abort(param_1,0);
  }
  if (*(char *)(param_3 + 0xbb) == '\x01') {
    rtw_lps_ctrl_wk_cmd(param_1,5,0);
  }
  else if (*(char *)(param_3 + 3) == '\x01') {
    rtw_lps_ctrl_wk_cmd(param_1,4,0);
  }
  bVar1 = *(byte *)(param_3 + 0x55);
  bVar8 = bVar1 & 1;
  _rtw_memset(param_3 + 0x9a,0,0x10);
  _rtw_memset(param_3 + 0x7a,0,0x10);
  *(undefined1 *)(param_3 + 0x41) = *(undefined1 *)(iVar5 + 0x20);
  if (*(int *)(iVar5 + 0x230) == 1) {
    if ((iVar15 - 10U & 0xfffffffd) == 0) goto LAB_00055e18;
LAB_00055e48:
    *(undefined1 *)(param_3 + 0x19) = 0;
    if ((*(short *)(param_3 + 4) != -0x7772) && ((*(uint *)(param_1 + 0x18) & 0x10000) == 0)) {
      return 0;
    }
    goto switchD_00055eb0_caseD_3;
  }
  if (((iVar15 - 10U & 0xfffffffd) == 0) &&
     (iVar6 = _rtw_get_passing_time_ms(*(undefined4 *)(iVar5 + 0x22c)), iVar6 < 0x65)) {
LAB_00055e18:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: Respond unencrypted eapol key\n",&_LC1,&_LC1);
    }
    goto LAB_00055e48;
  }
  switch(*(undefined4 *)(param_1 + 0x16f8)) {
  case 0:
  case 1:
  case 3:
    *(char *)(param_3 + 0x19) = (char)*(undefined4 *)(param_1 + 0x16fc);
    break;
  case 2:
    if ((bVar1 & 1) != 0) {
      *(char *)(param_3 + 0x19) = (char)*(undefined4 *)(param_1 + 0x17e4);
      uVar13 = *(uint *)(param_1 + 0x16f8);
      if (uVar13 != 2) goto joined_r0x00055f16;
      goto LAB_00055f36;
    }
    *(char *)(param_3 + 0x19) = (char)*(undefined4 *)(iVar5 + 0x234);
    uVar13 = *(uint *)(param_1 + 0x16f8);
    if (uVar13 == 2) goto LAB_00055f2e;
    goto joined_r0x00055f16;
  case 4:
    *(char *)(param_3 + 0x19) = (char)*(undefined4 *)(param_1 + 0x16fc);
  }
  uVar13 = *(uint *)(param_1 + 0x16f8);
  if (uVar13 == 2) {
    if ((bVar1 & 1) == 0) {
LAB_00055f2e:
      *(undefined1 *)(param_3 + 0x5b) = 0;
    }
    else {
LAB_00055f36:
      *(char *)(param_3 + 0x5b) = (char)*(undefined4 *)(param_1 + 0x17e8);
    }
  }
  else {
joined_r0x00055f16:
    if ((uVar13 < 3) || (uVar13 == 3)) {
      *(char *)(param_3 + 0x5b) = (char)*(undefined4 *)(param_1 + 0x1700);
    }
    else {
      *(undefined1 *)(param_3 + 0x5b) = 0;
    }
  }
  if (((*(byte *)(param_3 + 0x19) & 0xfb) == 1) && (*(short *)(param_3 + 4) == -0x7772)) {
    *(undefined1 *)(param_3 + 0x19) = 0;
switchD_00055eb0_caseD_3:
    *(undefined1 *)(param_3 + 0x1b) = 0;
    *(undefined1 *)(param_3 + 0x1c) = 0;
  }
  else {
    switch(*(byte *)(param_3 + 0x19)) {
    case 1:
    case 5:
      *(undefined1 *)(param_3 + 0x1b) = 4;
      *(undefined1 *)(param_3 + 0x1c) = 4;
      uVar13 = *(uint *)(iVar5 + 0x298);
      if (*(int *)(iVar5 + 0x29c) == 0 && uVar13 == 0xffffff) {
        iVar6 = 0;
        iVar14 = 0;
      }
      else {
        iVar6 = uVar13 + 1;
        iVar14 = *(int *)(iVar5 + 0x29c) + (uint)(0xfffffffe < uVar13);
      }
      *(int *)(iVar5 + 0x298) = iVar6;
      *(int *)(iVar5 + 0x29c) = iVar14;
      *(char *)(param_3 + 0x1d) = (char)iVar6;
      *(undefined1 *)(param_3 + 0x1e) = *(undefined1 *)(iVar5 + 0x299);
      *(undefined1 *)(param_3 + 0x1f) = *(undefined1 *)(iVar5 + 0x29a);
      *(char *)(param_3 + 0x20) = *(char *)(param_3 + 0x5b) << 6;
      break;
    case 2:
      *(undefined1 *)(param_3 + 0x1b) = 8;
      *(undefined1 *)(param_3 + 0x1c) = 4;
      if (*(char *)(param_1 + 0x1dfa) == '\0') {
        return 0;
      }
      if ((bVar1 & 1) == 0) {
        uVar13 = *(uint *)(iVar5 + 0x298);
        if (*(int *)(iVar5 + 0x29c) == 0xffff && uVar13 == 0xffffffff) {
          iVar14 = 0;
          iVar6 = 0;
        }
        else {
          iVar14 = uVar13 + 1;
          iVar6 = *(int *)(iVar5 + 0x29c) + (uint)(0xfffffffe < uVar13);
        }
        *(int *)(iVar5 + 0x298) = iVar14;
        *(int *)(iVar5 + 0x29c) = iVar6;
        *(char *)(param_3 + 0x1d) = (char)((uint)iVar14 >> 8);
        *(byte *)(param_3 + 0x1e) = *(byte *)(iVar5 + 0x299) & 0x7f | 0x20;
        *(undefined1 *)(param_3 + 0x1f) = *(undefined1 *)(iVar5 + 0x298);
        *(undefined1 *)(param_3 + 0x20) = 0x20;
        *(undefined1 *)(param_3 + 0x21) = *(undefined1 *)(iVar5 + 0x29a);
        *(undefined1 *)(param_3 + 0x22) = *(undefined1 *)(iVar5 + 0x29b);
        *(undefined1 *)(param_3 + 0x23) = *(undefined1 *)(iVar5 + 0x29c);
        *(undefined1 *)(param_3 + 0x24) = *(undefined1 *)(iVar5 + 0x29d);
      }
      else {
        uVar13 = *(uint *)(iVar5 + 0x298);
        if (*(int *)(iVar5 + 0x29c) == 0xffff && uVar13 == 0xffffffff) {
          iVar14 = 0;
          iVar6 = 0;
        }
        else {
          iVar14 = uVar13 + 1;
          iVar6 = *(int *)(iVar5 + 0x29c) + (uint)(0xfffffffe < uVar13);
        }
        *(int *)(iVar5 + 0x298) = iVar14;
        *(int *)(iVar5 + 0x29c) = iVar6;
        *(char *)(param_3 + 0x1d) = (char)((uint)iVar14 >> 8);
        *(byte *)(param_3 + 0x1e) = *(byte *)(iVar5 + 0x299) & 0x7f | 0x20;
        *(undefined1 *)(param_3 + 0x1f) = *(undefined1 *)(iVar5 + 0x298);
        *(byte *)(param_3 + 0x20) = *(char *)(param_3 + 0x5b) << 6 | 0x20;
        *(undefined1 *)(param_3 + 0x21) = *(undefined1 *)(iVar5 + 0x29a);
        *(undefined1 *)(param_3 + 0x22) = *(undefined1 *)(iVar5 + 0x29b);
        *(undefined1 *)(param_3 + 0x23) = *(undefined1 *)(iVar5 + 0x29c);
        *(undefined1 *)(param_3 + 0x24) = *(undefined1 *)(iVar5 + 0x29d);
      }
      _rtw_memcpy(param_3 + 0x7a,iVar5 + 0x238,0x10);
      break;
    default:
      goto switchD_00055eb0_caseD_3;
    case 4:
      *(undefined1 *)(param_3 + 0x1b) = 8;
      *(undefined1 *)(param_3 + 0x1c) = 8;
      if ((bVar1 & 1) == 0) {
        uVar13 = *(uint *)(iVar5 + 0x298);
        if (*(int *)(iVar5 + 0x29c) == 0xffff && uVar13 == 0xffffffff) {
          iVar6 = 0;
          iVar14 = 0;
        }
        else {
          iVar6 = uVar13 + 1;
          iVar14 = *(int *)(iVar5 + 0x29c) + (uint)(0xfffffffe < uVar13);
        }
        *(int *)(iVar5 + 0x298) = iVar6;
        *(int *)(iVar5 + 0x29c) = iVar14;
        *(char *)(param_3 + 0x1d) = (char)iVar6;
        *(undefined1 *)(param_3 + 0x1e) = *(undefined1 *)(iVar5 + 0x299);
        *(undefined1 *)(param_3 + 0x1f) = 0;
        *(undefined1 *)(param_3 + 0x20) = 0x20;
        *(undefined1 *)(param_3 + 0x21) = *(undefined1 *)(iVar5 + 0x29a);
        *(undefined1 *)(param_3 + 0x22) = *(undefined1 *)(iVar5 + 0x29b);
        *(undefined1 *)(param_3 + 0x23) = *(undefined1 *)(iVar5 + 0x29c);
        *(undefined1 *)(param_3 + 0x24) = *(undefined1 *)(iVar5 + 0x29d);
      }
      else {
        uVar13 = *(uint *)(iVar5 + 0x298);
        if (*(int *)(iVar5 + 0x29c) == 0xffff && uVar13 == 0xffffffff) {
          iVar6 = 0;
          iVar14 = 0;
        }
        else {
          iVar6 = uVar13 + 1;
          iVar14 = *(int *)(iVar5 + 0x29c) + (uint)(0xfffffffe < uVar13);
        }
        *(int *)(iVar5 + 0x298) = iVar6;
        *(int *)(iVar5 + 0x29c) = iVar14;
        *(char *)(param_3 + 0x1d) = (char)iVar6;
        *(undefined1 *)(param_3 + 0x1e) = *(undefined1 *)(iVar5 + 0x299);
        *(undefined1 *)(param_3 + 0x1f) = 0;
        *(byte *)(param_3 + 0x20) = *(char *)(param_3 + 0x5b) << 6 | 0x20;
        *(undefined1 *)(param_3 + 0x21) = *(undefined1 *)(iVar5 + 0x29a);
        *(undefined1 *)(param_3 + 0x22) = *(undefined1 *)(iVar5 + 0x29b);
        *(undefined1 *)(param_3 + 0x23) = *(undefined1 *)(iVar5 + 0x29c);
        *(undefined1 *)(param_3 + 0x24) = *(undefined1 *)(iVar5 + 0x29d);
      }
      break;
    case 7:
    case 0x17:
      *(undefined1 *)(param_3 + 0x1b) = 8;
      *(undefined1 *)(param_3 + 0x1c) = 0x10;
      if ((bVar1 & 1) == 0) {
        uVar13 = *(uint *)(iVar5 + 0x298);
        if (*(int *)(iVar5 + 0x29c) == 0xffff && uVar13 == 0xffffffff) {
          iVar6 = 0;
          iVar14 = 0;
        }
        else {
          iVar6 = uVar13 + 1;
          iVar14 = *(int *)(iVar5 + 0x29c) + (uint)(0xfffffffe < uVar13);
        }
        *(int *)(iVar5 + 0x298) = iVar6;
        *(int *)(iVar5 + 0x29c) = iVar14;
        *(char *)(param_3 + 0x1d) = (char)iVar6;
        *(undefined1 *)(param_3 + 0x1e) = *(undefined1 *)(iVar5 + 0x299);
        *(undefined1 *)(param_3 + 0x1f) = 0;
        *(undefined1 *)(param_3 + 0x20) = 0x20;
        *(undefined1 *)(param_3 + 0x21) = *(undefined1 *)(iVar5 + 0x29a);
        *(undefined1 *)(param_3 + 0x22) = *(undefined1 *)(iVar5 + 0x29b);
        *(undefined1 *)(param_3 + 0x23) = *(undefined1 *)(iVar5 + 0x29c);
        *(undefined1 *)(param_3 + 0x24) = *(undefined1 *)(iVar5 + 0x29d);
      }
      else {
        uVar13 = *(uint *)(iVar5 + 0x298);
        if (*(int *)(iVar5 + 0x29c) == 0xffff && uVar13 == 0xffffffff) {
          iVar6 = 0;
          iVar14 = 0;
        }
        else {
          iVar6 = uVar13 + 1;
          iVar14 = *(int *)(iVar5 + 0x29c) + (uint)(0xfffffffe < uVar13);
        }
        *(int *)(iVar5 + 0x298) = iVar6;
        *(int *)(iVar5 + 0x29c) = iVar14;
        *(char *)(param_3 + 0x1d) = (char)iVar6;
        *(undefined1 *)(param_3 + 0x1e) = *(undefined1 *)(iVar5 + 0x299);
        *(undefined1 *)(param_3 + 0x1f) = 0;
        *(byte *)(param_3 + 0x20) = *(char *)(param_3 + 0x5b) << 6 | 0x20;
        *(undefined1 *)(param_3 + 0x21) = *(undefined1 *)(iVar5 + 0x29a);
        *(undefined1 *)(param_3 + 0x22) = *(undefined1 *)(iVar5 + 0x29b);
        *(undefined1 *)(param_3 + 0x23) = *(undefined1 *)(iVar5 + 0x29c);
        *(undefined1 *)(param_3 + 0x24) = *(undefined1 *)(iVar5 + 0x29d);
      }
      break;
    case 0x14:
      *(undefined1 *)(param_3 + 0x1b) = 8;
      *(undefined1 *)(param_3 + 0x1c) = 0x10;
      if ((bVar1 & 1) == 0) {
        uVar13 = *(uint *)(iVar5 + 0x298);
        if (*(int *)(iVar5 + 0x29c) == 0xffff && uVar13 == 0xffffffff) {
          iVar6 = 0;
          iVar14 = 0;
        }
        else {
          iVar6 = uVar13 + 1;
          iVar14 = *(int *)(iVar5 + 0x29c) + (uint)(0xfffffffe < uVar13);
        }
        *(int *)(iVar5 + 0x298) = iVar6;
        *(int *)(iVar5 + 0x29c) = iVar14;
        *(char *)(param_3 + 0x1d) = (char)iVar6;
        *(undefined1 *)(param_3 + 0x1e) = *(undefined1 *)(iVar5 + 0x299);
        *(undefined1 *)(param_3 + 0x1f) = 0;
        *(undefined1 *)(param_3 + 0x20) = 0x20;
        *(undefined1 *)(param_3 + 0x21) = *(undefined1 *)(iVar5 + 0x29a);
        *(undefined1 *)(param_3 + 0x22) = *(undefined1 *)(iVar5 + 0x29b);
        *(undefined1 *)(param_3 + 0x23) = *(undefined1 *)(iVar5 + 0x29c);
        *(undefined1 *)(param_3 + 0x24) = *(undefined1 *)(iVar5 + 0x29d);
      }
      else {
        uVar13 = *(uint *)(iVar5 + 0x298);
        if (*(int *)(iVar5 + 0x29c) == 0xffff && uVar13 == 0xffffffff) {
          iVar6 = 0;
          iVar14 = 0;
        }
        else {
          iVar6 = uVar13 + 1;
          iVar14 = *(int *)(iVar5 + 0x29c) + (uint)(0xfffffffe < uVar13);
        }
        *(int *)(iVar5 + 0x298) = iVar6;
        *(int *)(iVar5 + 0x29c) = iVar14;
        *(char *)(param_3 + 0x1d) = (char)iVar6;
        *(undefined1 *)(param_3 + 0x1e) = *(undefined1 *)(iVar5 + 0x299);
        *(undefined1 *)(param_3 + 0x1f) = 0;
        *(byte *)(param_3 + 0x20) = *(char *)(param_3 + 0x5b) << 6 | 0x20;
        *(undefined1 *)(param_3 + 0x21) = *(undefined1 *)(iVar5 + 0x29a);
        *(undefined1 *)(param_3 + 0x22) = *(undefined1 *)(iVar5 + 0x29b);
        *(undefined1 *)(param_3 + 0x23) = *(undefined1 *)(iVar5 + 0x29c);
        *(undefined1 *)(param_3 + 0x24) = *(undefined1 *)(iVar5 + 0x29d);
      }
    }
  }
  if (*(byte *)(param_3 + 0x19) != 0) {
    if ((*(byte *)(param_3 + 0x19) & 0x10) == 0) {
      uVar10 = 0x10;
    }
    else {
      uVar10 = 0x20;
    }
    _rtw_memcpy(param_3 + 0x9a,iVar5 + 0x278,uVar10);
    if (*(char *)(param_3 + 0x19) != '\0') {
      if (*(int *)(param_1 + 0x1e00) == 1) {
        bVar9 = true;
      }
      else {
        bVar9 = *(int *)(param_1 + 0x1e08) == 0;
      }
      *(bool *)(param_3 + 2) = bVar9;
      *(undefined1 *)(param_3 + 0x1a) = *(undefined1 *)(param_1 + 0x1b55);
      if (*(char *)(param_3 + 0x19) == '\0') {
        bVar8 = 0;
      }
      if ((bVar8 != 0) && (iVar6 = _rtw_camctl_chk_flags(param_1,1), iVar6 != 0)) {
        *(undefined1 *)(param_3 + 2) = 1;
      }
      goto LAB_00056438;
    }
  }
  *(undefined1 *)(param_3 + 2) = 0;
  *(undefined1 *)(param_3 + 0x1a) = *(undefined1 *)(param_1 + 0x1b55);
LAB_00056438:
  if (*(char *)(param_3 + 0x19) != '\0' && iVar15 == 0xc) {
    *(undefined1 *)(param_3 + 2) = 1;
  }
  *(undefined2 *)(param_3 + 10) = 0xe;
  *(undefined2 *)(param_3 + 0xc) = 0x18;
  *(undefined1 *)(param_3 + 1) = 8;
  cVar11 = *(char *)(iVar5 + 0x224);
  *(char *)(param_3 + 0x5c) = cVar11;
  *(undefined1 *)(param_3 + 0x3f) = 0;
  if ((*(uint *)(param_1 + 0x18) & 0x270) == 0) {
    if (*(int *)(param_1 + 0x564) != 0) {
      FUN_00054e6a(param_2,param_3);
      if (*(char *)(param_1 + 0x5dc) != '\0') {
        uVar4 = qos_acm(*(char *)(param_1 + 0x5dc),*(undefined1 *)(param_3 + 0x3f));
        *(undefined1 *)(param_3 + 0x3f) = uVar4;
      }
    }
  }
  else if (cVar11 != '\0') {
    FUN_00054e6a(param_2,param_3);
  }
  *(undefined1 *)(param_3 + 0x78) = *(undefined1 *)(iVar5 + 0x2e1);
  *(undefined1 *)(param_3 + 0x79) = *(undefined1 *)(iVar5 + 0x2e0);
  *(undefined1 *)(param_3 + 0x66) = 0;
  *(undefined1 *)(param_3 + 0x6b) = 0;
  *(undefined1 *)(param_3 + 0x68) = 0;
  *(undefined1 *)(param_3 + 99) = 0;
  *(undefined1 *)(param_3 + 0x5e) = *(undefined1 *)(iVar5 + 0x40);
  uVar7 = rtw_get_tx_bw_mode(param_1,iVar5);
  uVar13 = (uint)*(byte *)(param_1 + 0x6c9);
  if (uVar7 <= *(byte *)(param_1 + 0x6c9)) {
    uVar13 = uVar7;
  }
  *(char *)(param_3 + 0x5f) = (char)uVar13;
  uVar4 = query_ra_short_GI(iVar5);
  *(undefined1 *)(param_3 + 0x61) = uVar4;
  *(char *)(param_3 + 0x70) = (char)((*(byte *)(iVar5 + 100) & 0xf) >> 2);
  *(byte *)(param_3 + 0x71) = *(byte *)(iVar5 + 100) & 3;
  if ((*(char *)(param_1 + 0x2e64) != '\0') && ((*(byte *)(param_1 + 0x2a82) & 0x18) != 0)) {
    cVar2 = *(char *)(iVar5 + 0xb60);
    *(char *)(param_3 + 0x5d) = cVar2;
    *(undefined1 *)(param_3 + 0x60) = *(undefined1 *)(iVar5 + 0xb6d);
    *(undefined1 *)(param_3 + 0x62) = 0;
    cVar11 = *(char *)(param_1 + 0x4812);
    if (cVar11 == -1) {
      cVar11 = *(char *)(iVar5 + 0xb6c);
    }
    *(char *)(param_3 + 99) = cVar11;
    if (((cVar2 != '\0') && (*(char *)(iVar5 + 0xb61) != '\0')) &&
       ((*(byte *)(iVar5 + 0xb70) >> *(sbyte *)(param_3 + 0x3f) & 1) != 0)) {
      *(undefined1 *)(param_3 + 0x62) = 1;
      *(bool *)(param_3 + 0x65) = *(char *)(iVar5 + 0xb62) == '\x01';
    }
  }
  *(undefined1 *)(param_3 + 0x6e) = 0;
  *(int *)(param_3 + 0x74) = iVar5;
  *(undefined1 *)(param_3 + 0x67) = 0;
  *(undefined1 *)(param_3 + 0x40) = 0;
  if (bVar3) {
    *(undefined1 *)(param_3 + 0x6c) = *(undefined1 *)(iVar5 + 0x2e2);
  }
  if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
    uVar4 = 0;
  }
  else if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 0xb91) - 1U) < 2) {
    uVar4 = 0;
    if (*(char *)(param_1 + 0x56e) != '\0') {
      if ((1 << *(sbyte *)(param_3 + 0x3f) & (uint)*(ushort *)(param_1 + 0x56a)) == 1) {
        if (rtw_drv_log_level < 4) {
          uVar4 = 1;
        }
        else {
          printk("%s%sRTW: [WMMPS]%s(%s): This is a Trigger Frame\n",&_LC1,&_LC1,
                 "update_attrib_trigger_frame_info",*(undefined4 *)(param_1 + 0x463c));
          uVar4 = 1;
        }
      }
      else {
        uVar4 = 0;
      }
    }
  }
  else {
    uVar4 = 0;
  }
  *(undefined1 *)(param_3 + 0x72) = uVar4;
  *(undefined1 *)(param_3 + 8) = *(undefined1 *)(param_1 + 0x1198);
  rtw_set_tx_chksum_offload(param_2,param_3);
  return 1;
}
