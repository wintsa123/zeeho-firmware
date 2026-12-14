// 功能：实现 OnAuth：处理相关业务逻辑；调用 printk、rtw_wep_decrypt、rtw_check_invalid_mac_address、_rtw_get_current_time、_rtw_systime_to_ms，使用字符串 "%s%sRTW: +OnAuth from %02x:%02x:%02x:%02x:%02…"，并访问全局量 DAT_001c5568，根据条件分支处理。
// 名称：OnAuth
// 地址：0x32b84
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 OnAuth(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  ushort *local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_2c [2];

  if ((*(uint *)(param_1 + 0xa14) & 3) != 3) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x18) & 1) == 0) {
    return 1;
  }
  local_4c = *(ushort **)(param_2 + 0xb0);
  local_3c = *(int *)(param_2 + 0xa8);
  if (3 < rtw_drv_log_level) {
    local_60 = (uint)*(byte *)((int)local_4c + 0xf);
    local_64 = (uint)(byte)local_4c[7];
    local_68 = (uint)*(byte *)((int)local_4c + 0xd);
    local_6c = (uint)(byte)local_4c[6];
    local_70 = (uint)*(byte *)((int)local_4c + 0xb);
    printk("%s%sRTW: +OnAuth from %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,(char)local_4c[5]);
  }
  puVar3 = local_4c;
  local_44 = *(uint *)(param_1 + 0x16f8);
  puVar11 = local_4c + 5;
  if ((*local_4c & 0x4000) == 0) {
    iVar5 = 0;
  }
  else {
    *(undefined1 *)(param_2 + 0x21) = 0x18;
    *(undefined1 *)(param_2 + 0x2f) = 1;
    *(byte *)(param_2 + 0x53) = *(byte *)((int)local_4c + 0x1b) >> 6;
    *(undefined1 *)(param_2 + 0x30) = 4;
    *(undefined1 *)(param_2 + 0x31) = 4;
    rtw_wep_decrypt(param_1,param_2);
    iVar5 = 4;
  }
  local_48 = (uint)*(ushort *)((int)local_4c + iVar5 + 0x18);
  local_40 = (uint)*(ushort *)((int)local_4c + iVar5 + 0x1a);
  if (3 < rtw_drv_log_level) {
    local_70 = local_40;
    printk("%s%sRTW: auth alg=%x, seq=%X\n",&_LC1,&_LC1,local_48);
  }
  iVar5 = rtw_check_invalid_mac_address(puVar11,0);
  if (iVar5 != 0) {
    if (rtw_drv_log_level < 4) {
      return 0;
    }
    local_5c = (uint)*(byte *)((int)local_4c + 0xf);
    local_60 = (uint)(byte)local_4c[7];
    local_64 = (uint)*(byte *)((int)local_4c + 0xd);
    local_68 = (uint)(byte)local_4c[6];
    local_6c = (uint)*(byte *)((int)local_4c + 0xb);
    local_70 = (uint)(byte)local_4c[5];
    printk("%s%sRTW: %s : reject invalid AUTH-req %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,
           "OnAuth");
    return 0;
  }
  local_34 = param_1 + 0x1360;
  _rtw_get_current_time();
  local_38 = _rtw_systime_to_ms();
  if ((DAT_001c5568 == 0) || (*(uint *)(param_1 + 0x48) <= (uint)(local_38 - DAT_001c5568))) {
    DAT_001c5568 = local_38;
  }
  else {
    *(int *)(((uint)&local_70 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_70 & 0xffffe000) + 4) + 0x200;
    puVar8 = (undefined4 *)(param_1 + 0x1370);
    uVar9 = 0;
    do {
      puVar7 = (undefined4 *)*puVar8;
      while (iVar5 = rtw_end_of_queue_search(puVar8,puVar7), iVar5 == 0) {
        if ((puVar7[0x86] & 0x2700) != 0) {
          uVar9 = uVar9 + 1;
        }
        puVar7 = (undefined4 *)*puVar7;
      }
      puVar8 = puVar8 + 2;
    } while ((undefined4 *)(param_1 + 0x1470) != puVar8);
    __local_bh_enable_ip(0x32da4,0x200);
    DAT_001c5568 = local_38;
    if ((*(uint *)(param_1 + 0x44) <= uVar9) &&
       ((iVar5 = rtw_get_stainfo(local_34,puVar11), iVar5 == 0 ||
        ((*(uint *)(iVar5 + 0x220) & 0x4000) == 0)))) {
      if (rtw_drv_log_level < 2) {
        uVar9 = 0x1e;
      }
      else {
        local_5c = (uint)*(byte *)((int)puVar3 + 0xf);
        local_60 = (uint)(byte)puVar3[7];
        local_64 = (uint)*(byte *)((int)puVar3 + 0xd);
        local_68 = (uint)(byte)puVar3[6];
        local_6c = (uint)*(byte *)((int)puVar3 + 0xb);
        local_70 = (uint)(byte)local_4c[5];
        printk("%s%sRTW: ERROR %s : refused temporarily for sa %02x:%02x:%02x:%02x:%02x:%02x !\n",
               &_LC1,&_LC1,"OnAuth");
        uVar9 = 0x1e;
      }
      goto LAB_00032e9e;
    }
  }
  iVar5 = rtw_ap_linking_test_force_auth_fail();
  if (iVar5 != 0) {
    uVar9 = rtw_ap_linking_test_force_auth_fail();
    if (3 < rtw_drv_log_level) {
      local_70 = *(uint *)(param_1 + 0x463c);
      local_6c = uVar9;
      printk("%s%sRTW: %s(%s) force auth fail with status:%u\n",&_LC1,&_LC1,"OnAuth");
    }
    goto LAB_00032e9e;
  }
  bVar1 = local_48 != 3 && local_44 == 2;
  if (local_48 == 3 || local_44 != 2) {
    bVar1 = local_44 == 0;
    if (local_48 != 0 && bVar1) {
      uVar9 = 0;
    }
    else {
      bVar2 = local_48 == 0;
      if (local_44 != 1 || local_48 != 0) goto LAB_00032d42;
      uVar9 = 1;
    }
LAB_00032e8a:
    if (rtw_drv_log_level < 4) {
      uVar9 = 0xd;
    }
    else {
      local_58 = (uint)*(byte *)((int)puVar3 + 0xf);
      local_5c = (uint)(byte)puVar3[7];
      local_60 = (uint)*(byte *)((int)puVar3 + 0xd);
      local_64 = (uint)(byte)puVar3[6];
      local_68 = (uint)*(byte *)((int)puVar3 + 0xb);
      local_6c = (uint)(byte)local_4c[5];
      local_70 = uVar9;
      printk("%s%sRTW: auth rejected due to bad alg [alg=%d, auth_mib=%d] %02X%02X%02X%02X%02X%02X\n"
             ,&_LC1,&_LC1,local_48);
      uVar9 = 0xd;
    }
    goto LAB_00032e9e;
  }
  if ((*(uint *)(param_1 + 0x16fc) & 0xfffffffb) == 1) {
    local_44 = 2;
    bVar1 = false;
    bVar2 = local_48 == 0;
  }
  else {
    if (local_48 != 0) {
      uVar9 = 0;
      goto LAB_00032e8a;
    }
    local_44 = local_48;
    bVar2 = bVar1;
  }
LAB_00032d42:
  iVar5 = rtw_access_ctrl(param_1,puVar11);
  if (iVar5 == 0) {
    uVar9 = 0x11;
    goto LAB_00032e9e;
  }
  iVar5 = rtw_get_stainfo(local_34,puVar11);
  if (iVar5 == 0) {
    if (3 < rtw_drv_log_level) {
      local_60 = (uint)*(byte *)((int)puVar3 + 0xf);
      local_64 = (uint)(byte)puVar3[7];
      local_68 = (uint)*(byte *)((int)puVar3 + 0xd);
      local_6c = (uint)(byte)puVar3[6];
      local_70 = (uint)*(byte *)((int)puVar3 + 0xb);
      printk("%s%sRTW: going to alloc stainfo for sa=%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,
             (char)local_4c[5]);
    }
    iVar5 = rtw_alloc_stainfo(local_34,puVar11);
    if (iVar5 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW:  Exceed the upper limit of supported clients...\n",&_LC1,&_LC1);
      }
      uVar9 = 0x11;
      goto LAB_00032e9e;
    }
    *(undefined4 *)(iVar5 + 0x220) = 0x100;
    *(undefined4 *)(iVar5 + 0xbc4) = 0;
LAB_00032f96:
    if ((*(char *)(iVar5 + 0xbb0) != '\x01') || ((*(uint *)(iVar5 + 0xbac) & 0x400) == 0)) {
      *(int *)(((uint)&local_70 & 0xffffe000) + 4) =
           *(int *)(((uint)&local_70 & 0xffffe000) + 4) + 0x200;
      iVar4 = rtw_is_list_empty(iVar5 + 0xbbc);
      if (iVar4 != 0) {
        rtw_list_insert_tail(iVar5 + 0xbbc,param_1 + 0x1498);
        *(char *)(param_1 + 0x14a1) = *(char *)(param_1 + 0x14a1) + '\x01';
      }
      __local_bh_enable_ip(0x32fc0,0x200);
    }
  }
  else if ((*(char *)(iVar5 + 0xbb0) != '\x01') || ((*(uint *)(iVar5 + 0xbac) & 0x400) == 0)) {
    *(int *)(((uint)&local_70 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_70 & 0xffffe000) + 4) + 0x200;
    iVar10 = iVar5 + 0xbb4;
    iVar4 = rtw_is_list_empty(iVar10);
    if (iVar4 == 0) {
      piVar6 = *(int **)(iVar5 + 3000);
      iVar4 = *(int *)(iVar5 + 0xbb4);
      *(int **)(iVar4 + 4) = piVar6;
      *piVar6 = iVar4;
      *(int *)(iVar5 + 0xbb4) = iVar10;
      *(int *)(iVar5 + 3000) = iVar10;
      *(char *)(param_1 + 0x14a0) = *(char *)(param_1 + 0x14a0) + -1;
    }
    __local_bh_enable_ip(0x32f8c,0x200);
    goto LAB_00032f96;
  }
  if (*(int *)(iVar5 + 0xbc4) == 0) {
    *(undefined4 *)(iVar5 + 0xba8) = *(undefined4 *)(param_1 + 0x14a4);
  }
  if (((*(uint *)(param_1 + 0x4744) & 0x800) != 0) && (local_48 == 3 && local_44 == 2)) {
    *(undefined4 *)(iVar5 + 0xbc8) = 3;
    rtw_cfg80211_rx_mframe(param_1,param_2,0);
    return 1;
  }
  uVar9 = *(int *)(iVar5 + 0xbc4) + 1;
  if (uVar9 == local_40) {
    if (bVar2) {
      if (local_44 - 2 < 2) {
        bVar1 = true;
      }
      if (bVar1) {
        if (local_40 == 1) {
          if ((*(char *)(iVar5 + 0xbb0) != '\x01') || ((*(uint *)(iVar5 + 0xbac) & 0x400) == 0)) {
            *(uint *)(iVar5 + 0x220) = *(uint *)(iVar5 + 0x220) & 0xfffffeff | 0x400;
            *(undefined4 *)(iVar5 + 0xba8) = *(undefined4 *)(param_1 + 0x14a8);
          }
          *(undefined4 *)(iVar5 + 0xbc8) = 0;
          goto LAB_00033154;
        }
        if (rtw_drv_log_level < 4) {
          uVar9 = 0xe;
        }
        else {
          local_70 = local_40;
          printk("%s%sRTW: (2)auth rejected because out of seq [rx_seq=%d, exp_seq=%d]!\n",&_LC1,
                 &_LC1);
          uVar9 = 0xe;
        }
        goto LAB_00033012;
      }
    }
    if (local_40 == 1) {
      _rtw_memset(iVar5 + 0xbcc,0x4e,0x80);
      if ((*(char *)(iVar5 + 0xbb0) != '\x01') || ((*(uint *)(iVar5 + 0xbac) & 0x400) == 0)) {
        *(uint *)(iVar5 + 0x220) = *(uint *)(iVar5 + 0x220) & 0xfffffeff | 0x200;
      }
      *(uint *)(iVar5 + 0xbc8) = local_48;
LAB_00033154:
      *(uint *)(iVar5 + 0xbc4) = local_40 + 1;
      issue_auth(param_1,iVar5,0);
      if ((*(uint *)(iVar5 + 0x220) & 0x4400) == 0) {
        return 1;
      }
      *(undefined4 *)(iVar5 + 0xbc4) = 0;
      return 1;
    }
    if (local_40 == 3) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: checking for challenging txt...\n",&_LC1,&_LC1);
      }
      iVar4 = rtw_get_ie(local_4c + 0x11,0x10,local_2c,local_3c + -0x22);
      if ((iVar4 == 0) || (local_2c[0] == 0)) {
        if (rtw_drv_log_level < 4) {
          uVar9 = 0xf;
        }
        else {
          printk("%s%sRTW: auth rejected because challenge failure!(1)\n",&_LC1,&_LC1);
          uVar9 = 0xf;
        }
      }
      else {
        iVar4 = _rtw_memcmp(iVar4 + 2,iVar5 + 0xbcc,0x80);
        if (iVar4 != 0) {
          if ((*(char *)(iVar5 + 0xbb0) != '\x01') || ((*(uint *)(iVar5 + 0xbac) & 0x400) == 0)) {
            *(uint *)(iVar5 + 0x220) = *(uint *)(iVar5 + 0x220) & 0xfffffdff | 0x400;
            *(undefined4 *)(iVar5 + 0xba8) = *(undefined4 *)(param_1 + 0x14a8);
          }
          goto LAB_00033154;
        }
        if (rtw_drv_log_level < 4) {
          uVar9 = 0xf;
        }
        else {
          printk("%s%sRTW: auth rejected because challenge failure!\n",&_LC1,&_LC1);
          uVar9 = 0xf;
        }
      }
    }
    else if (rtw_drv_log_level < 4) {
      uVar9 = 0xe;
    }
    else {
      local_70 = local_40;
      printk("%s%sRTW: (3)auth rejected because out of seq [rx_seq=%d, exp_seq=%d]!\n",&_LC1,&_LC1);
      uVar9 = 0xe;
    }
  }
  else if (rtw_drv_log_level < 4) {
    uVar9 = 0xe;
  }
  else {
    local_70 = uVar9;
    printk("%s%sRTW: (1)auth rejected because out of seq [rx_seq=%d, exp_seq=%d]!\n",&_LC1,&_LC1,
           local_40);
    uVar9 = 0xe;
  }
LAB_00033012:
  if (iVar5 != 0) {
    rtw_free_stainfo(param_1,iVar5);
  }
LAB_00032e9e:
  _rtw_memset(&DAT_001c5570,0,0xd40);
  DAT_001c6134 = 2;
  _rtw_memcpy(&DAT_001c5591,puVar11,6);
  issue_auth(param_1,&DAT_001c5570,uVar9 & 0xffff);
  return 0;
}
