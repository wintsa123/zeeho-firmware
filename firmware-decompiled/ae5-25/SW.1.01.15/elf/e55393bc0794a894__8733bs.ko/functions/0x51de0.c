// 功能：实现 expire_timeout_chk：执行同步、等待或加解锁操作；调用 _rtw_get_current_time、_rtw_time_after、rtw_end_of_queue_search、rtw_stainfo_offset、warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_ap.c"，并访问全局量 LAB_00051fda，根据条件分支处理。
// 名称：expire_timeout_chk
// 地址：0x51de0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void expire_timeout_chk(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  byte bVar4;
  undefined4 uVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar10;
  byte *pbVar9;
  int iVar11;
  uint uVar12;
  undefined4 *puVar14;
  undefined4 *puVar13;
  int iVar15;
  int iVar16;
  undefined4 local_d0;
  char *local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint *local_a0;
  undefined4 local_9c;
  char local_91;
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 auStack_8e [6];
  byte local_88 [32];
  undefined4 local_68 [8];
  byte local_48 [36];

  iVar16 = param_1 + 0x1360;
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_68[3] = 0;
  local_68[4] = 0;
  local_68[5] = 0;
  local_68[6] = 0;
  local_68[7] = 0;
  iVar11 = *(int *)(param_1 + 0x14);
  iVar8 = *(int *)(iVar11 + 0xb00);
  if (iVar8 != 0) {
    uVar5 = _rtw_get_current_time();
    iVar8 = _rtw_time_after(iVar8,uVar5);
    if (iVar8 != 0) {
      uVar5 = _rtw_get_current_time();
      iVar8 = _rtw_time_after(uVar5,*(undefined4 *)(iVar11 + 0xafc));
      if (iVar8 != 0) {
        return;
      }
    }
  }
  *(int *)(((uint)&local_d0 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_d0 & 0xffffe000) + 4) + 0x200;
  uVar12 = 0;
  piVar6 = (int *)*(int *)(param_1 + 0x1498);
  while (iVar8 = rtw_end_of_queue_search(param_1 + 0x1498,piVar6), iVar8 == 0) {
    iVar8 = *piVar6;
    if ((piVar6[-5] != 0) && (iVar11 = piVar6[-5] + -1, piVar6[-5] = iVar11, iVar11 == 0)) {
      uVar3 = rtw_stainfo_offset(iVar16,piVar6 + -0x2ef);
      if (uVar3 < 0x20) {
        *(char *)((int)local_68 + uVar12) = (char)uVar3;
        uVar12 = uVar12 + 1 & 0xff;
      }
      else {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_ap.c",0x1e7);
      }
    }
    piVar6 = (int *)iVar8;
  }
  __local_bh_enable_ip(0x51e9c,0x200);
  if (uVar12 != 0) {
    puVar14 = local_68;
    do {
      puVar13 = (undefined4 *)((int)puVar14 + 1);
      iVar8 = rtw_get_stainfo_by_offset(iVar16,*(undefined1 *)puVar14);
      if (3 < rtw_drv_log_level) {
        local_b8 = (uint)*(byte *)(iVar8 + 0x26);
        local_bc = (uint)*(byte *)(iVar8 + 0x25);
        local_c0 = (uint)*(byte *)(iVar8 + 0x24);
        local_c4 = (uint)*(byte *)(iVar8 + 0x23);
        local_c8 = (uint)*(byte *)(iVar8 + 0x22);
        local_cc = (char *)(uint)*(byte *)(iVar8 + 0x21);
        local_d0 = *(undefined4 *)(param_1 + 0x463c);
        printk("%s%sRTW: %s(%s) auth expire %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC2,&_LC2,
               "expire_timeout_chk");
      }
      rtw_free_stainfo(param_1,iVar8);
      puVar14 = puVar13;
    } while ((undefined4 *)(uVar12 + (int)local_68) != puVar13);
  }
  *(int *)(((uint)&local_d0 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_d0 & 0xffffe000) + 4) + 0x200;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = &rtw_drv_log_level;
  piVar6 = (int *)*(int *)(param_1 + 0x1490);
  while (iVar8 = rtw_end_of_queue_search(param_1 + 0x1490,piVar6), iVar8 == 0) {
    iVar11 = (int)(piVar6 + -0x2ed);
    iVar15 = *piVar6;
    iVar8 = chk_sta_is_alive(iVar11);
    if ((iVar8 == 0) && (piVar6[-3] != 0)) {
      piVar6[-3] = piVar6[-3] + -1;
    }
    else {
      piVar6[-3] = *(undefined4 *)(param_1 + 0x14ac);
      *(undefined1 *)((int)piVar6 + 0x145) = 0;
    }
    if (piVar6[-3] == 0) {
      if (*(char *)(param_1 + 0x2e82) == '\x01') {
        piVar6[-3] = *(undefined4 *)(param_1 + 0x14ac);
      }
      else {
        uVar12 = piVar6[-0x265];
        if (((uVar12 & 4) != 0) && ((uVar12 & 0x400) == 0)) {
          piVar6[-3] = *(undefined4 *)(param_1 + 0x14ac);
          piVar6[-0x265] = uVar12 | 0x400;
          rtw_tim_map_set(param_1,*(undefined4 *)(param_1 + 0x14c0),*(undefined1 *)(piVar6 + -0x2e3)
                         );
          local_cc = "expire_timeout_chk";
          local_d0 = 0;
          _update_beacon(param_1,5,0,1);
          if (*(char *)(param_1 + 0xf40) == '\0') goto LAB_00051fda;
        }
        uVar12 = rtw_stainfo_offset(iVar16,iVar11);
        if (uVar12 < 0x20) {
          local_48[local_a4] = (byte)uVar12;
          local_a4 = local_a4 + 1 & 0xff;
        }
      }
    }
    else {
      uVar2 = *(undefined1 *)(param_1 + 0x14a0);
      uVar12 = __aeabi_idiv(0x40,uVar2);
      if (((uint)piVar6[-0x266] < uVar12) ||
         (uVar12 = __aeabi_idiv(0x20,uVar2), uVar12 <= *(uint *)(param_1 + 0x1088))) {
        uVar12 = __aeabi_idiv(0x100,uVar2);
        if (uVar12 <= (uint)piVar6[-0x269]) goto LAB_00051fae;
LAB_00052098:
        if (((local_a8 | local_ac) & 0xff) == 0) {
          local_ac = 0;
          local_a8 = 0;
          goto LAB_00051fda;
        }
      }
      else {
        uVar12 = __aeabi_idiv(0x100,uVar2);
        if ((uint)piVar6[-0x269] < uVar12) {
          local_ac = 1;
        }
        else {
          local_ac = 1;
LAB_00051fae:
          uVar12 = __aeabi_idiv(0x80,uVar2);
          if (uVar12 <= *(uint *)(param_1 + 0x1074)) goto LAB_00052098;
          local_a8 = 1;
        }
      }
      if (3 < *local_a0) {
        local_b8 = (uint)*(byte *)((int)piVar6 + -0xb8e);
        local_bc = (uint)*(byte *)((int)piVar6 + -0xb8f);
        local_c0 = (uint)*(byte *)(piVar6 + -0x2e4);
        local_c4 = (uint)*(byte *)((int)piVar6 + -0xb91);
        local_c8 = (uint)*(byte *)((int)piVar6 + -0xb92);
        local_cc = (char *)(uint)*(byte *)((int)piVar6 + -0xb93);
        local_d0 = *(undefined4 *)(param_1 + 0x463c);
        printk("%s%sRTW: %s(%s) sta:%02x:%02x:%02x:%02x:%02x:%02x, flush sta\'s data and management frames\n"
               ,&_LC2,&_LC2,"expire_timeout_chk");
        if (3 < *local_a0) {
          local_cc = (char *)(uint)*(byte *)(param_1 + 0x14a0);
          local_d0 = *(undefined4 *)(param_1 + 0x1074);
          printk("%s%sRTW: sleepq_len:%u, free_xmitframe_cnt:%u, asoc_list_cnt:%u, clear sleep_q\n",
                 &_LC2,&_LC2,piVar6[-0x269]);
          if (3 < *local_a0) {
            local_cc = (char *)(uint)*(byte *)(param_1 + 0x14a0);
            local_d0 = *(undefined4 *)(param_1 + 0x1088);
            printk("%s%sRTW: mgmt_sleepq_len:%u, free_xframe_ext_cnt:%u, asoc_list_cnt:%u, clear mgmt_sleep_q\n"
                   ,&_LC2,&_LC2,piVar6[-0x266]);
          }
        }
      }
      wakeup_sta_to_xmit(param_1,iVar11,2);
    }
LAB_00051fda:
    piVar6 = (int *)iVar15;
  }
  __local_bh_enable_ip(0x5216c,0x200);
  if (local_a4 != 0) {
    local_91 = '\0';
    local_90 = 0;
    local_8f = 0;
    _rtw_memset(local_88,0x20);
    local_ac = (uint)*(byte *)(param_1 + 0xf40);
    if (local_ac == 0) {
      local_a8 = 1;
      local_ac = 0;
      local_a0 = (uint *)0x0;
      local_9c = 0;
    }
    else {
      iVar8 = rtw_mi_get_ch_setting_union(param_1,&local_91,&local_90,&local_8f);
      if (iVar8 == 0) {
        local_a8 = 0;
        local_9c = 0;
        local_a0 = (uint *)0x0;
        local_ac = 0;
      }
      else if (*(char *)(param_1 + 0x6c8) == local_91) {
        uVar12 = rtw_get_oper_ch(param_1);
        if (*(byte *)(param_1 + 0x6c8) == uVar12) {
          local_a8 = 1;
          local_9c = 0;
          local_a0 = (uint *)0x0;
          local_ac = 0;
        }
        else {
          local_ac = rtw_get_oper_ch(param_1);
          local_a0 = (uint *)rtw_get_oper_bw(param_1);
          local_9c = rtw_get_oper_choffset(param_1);
          set_channel_bwmode(param_1,local_91,local_8f,local_90);
          local_a8 = 1;
        }
      }
      else {
        local_a8 = 0;
        local_9c = 0;
        local_a0 = (uint *)0x0;
        local_ac = 0;
      }
    }
    uVar12 = local_a4;
    uVar3 = 0;
    do {
      bVar1 = local_48[uVar3];
      iVar8 = rtw_get_stainfo_by_offset(iVar16,bVar1);
      if ((*(uint *)(iVar8 + 0x220) & 1) != 0) {
        if (*(char *)(param_1 + 0xf40) != '\0') {
          if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
            bVar4 = *(char *)(iVar8 + 0xcf9) + 1;
            *(byte *)(iVar8 + 0xcf9) = bVar4;
          }
          else {
            local_d0 = 0x32;
            if ((*(uint *)(iVar8 + 0x220) & 4) == 0) {
              uVar5 = 3;
            }
            else {
              uVar5 = 1;
            }
            iVar11 = issue_nulldata(param_1,iVar8 + 0x21,0,uVar5);
            bVar4 = *(char *)(iVar8 + 0xcf9) + 1;
            *(byte *)(iVar8 + 0xcf9) = bVar4;
            if (iVar11 == 1) {
              if (3 < rtw_drv_log_level) {
                local_b8 = (uint)*(byte *)(iVar8 + 0x26);
                local_bc = (uint)*(byte *)(iVar8 + 0x25);
                local_c0 = (uint)*(byte *)(iVar8 + 0x24);
                local_c4 = (uint)*(byte *)(iVar8 + 0x23);
                local_c8 = (uint)*(byte *)(iVar8 + 0x22);
                local_cc = (char *)(uint)*(byte *)(iVar8 + 0x21);
                local_d0 = *(undefined4 *)(param_1 + 0x463c);
                printk("%s%sRTW: %s(%s) asoc check, %02x:%02x:%02x:%02x:%02x:%02x is alive\n",&_LC2,
                       &_LC2,"expire_timeout_chk");
              }
              *(undefined4 *)(iVar8 + 0xba8) = *(undefined4 *)(param_1 + 0x14ac);
              *(undefined1 *)(iVar8 + 0xcf9) = 0;
              goto LAB_0005236c;
            }
          }
          if (bVar4 < 4) {
            if (3 < rtw_drv_log_level) {
              local_b8 = (uint)*(byte *)(iVar8 + 0x26);
              local_bc = (uint)*(byte *)(iVar8 + 0x25);
              local_c0 = (uint)*(byte *)(iVar8 + 0x24);
              local_c4 = (uint)*(byte *)(iVar8 + 0x23);
              local_c8 = (uint)*(byte *)(iVar8 + 0x22);
              local_cc = (char *)(uint)*(byte *)(iVar8 + 0x21);
              local_d0 = *(undefined4 *)(param_1 + 0x463c);
              local_b4 = (uint)bVar4;
              printk("%s%sRTW: %s(%s) asoc check, %02x:%02x:%02x:%02x:%02x:%02x keep_alive_trycnt=%d\n"
                     ,&_LC2,&_LC2,"expire_timeout_chk");
            }
            *(undefined4 *)(iVar8 + 0xba8) = 1;
            goto LAB_0005236c;
          }
        }
        *(undefined1 *)(iVar8 + 0xcf9) = 0;
        local_88[uVar3] = bVar1;
        *(int *)(((uint)&local_d0 & 0xffffe000) + 4) =
             *(int *)(((uint)&local_d0 & 0xffffe000) + 4) + 0x200;
        iVar15 = iVar8 + 0xbb4;
        iVar11 = rtw_is_list_empty(iVar15);
        if (iVar11 == 0) {
          piVar6 = *(int **)(iVar8 + 3000);
          iVar11 = *(int *)(iVar8 + 0xbb4);
          *(int **)(iVar11 + 4) = piVar6;
          *piVar6 = iVar11;
          *(int *)(iVar8 + 0xbb4) = iVar15;
          *(int *)(iVar8 + 3000) = iVar15;
          *(char *)(param_1 + 0x14a0) = *(char *)(param_1 + 0x14a0) + -1;
        }
        __local_bh_enable_ip(0x52362,0x200);
      }
LAB_0005236c:
      uVar3 = uVar3 + 1;
    } while (uVar12 != uVar3);
    pbVar7 = local_88 + local_a4;
    uVar12 = 0;
    pbVar10 = local_88;
    do {
      pbVar9 = pbVar10 + 1;
      if (*pbVar10 < 0x20) {
        iVar8 = rtw_get_stainfo_by_offset(iVar16);
        _rtw_memcpy(auStack_8e,iVar8 + 0x21,6);
        if (3 < rtw_drv_log_level) {
          local_b4 = *(uint *)(iVar8 + 0x220);
          local_b8 = (uint)*(byte *)(iVar8 + 0x26);
          local_bc = (uint)*(byte *)(iVar8 + 0x25);
          local_c0 = (uint)*(byte *)(iVar8 + 0x24);
          local_c4 = (uint)*(byte *)(iVar8 + 0x23);
          local_c8 = (uint)*(byte *)(iVar8 + 0x22);
          local_cc = (char *)(uint)*(byte *)(iVar8 + 0x21);
          local_d0 = *(undefined4 *)(param_1 + 0x463c);
          printk("%s%sRTW: %s(%s) asoc expire %02x:%02x:%02x:%02x:%02x:%02x, state=0x%x\n",&_LC2,
                 &_LC2,"expire_timeout_chk");
        }
        local_d0 = 0;
        uVar3 = ap_free_sta(param_1,iVar8,0,3);
        uVar12 = uVar3 & 0xff | uVar12;
      }
      pbVar10 = pbVar9;
    } while (pbVar7 != pbVar9);
    local_a4 = uVar12;
    if (*(char *)(param_1 + 0xf40) != '\0') {
      uVar12 = local_a8;
      if (local_ac == 0) {
        uVar12 = 0;
      }
      if (uVar12 != 0) {
        set_channel_bwmode(param_1,local_ac,local_9c,(uint)local_a0 & 0xffff);
      }
    }
  }
  associated_clients_update(param_1,local_a4,0x3f);
  return;
}
