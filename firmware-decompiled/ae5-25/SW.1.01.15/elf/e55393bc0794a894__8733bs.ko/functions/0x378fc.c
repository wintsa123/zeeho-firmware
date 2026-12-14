// 功能：实现 OnAssocReq：处理相关业务逻辑；调用 rtw_check_invalid_mac_address、printk、handle_assoc、payload、rtw_get_stainfo，使用字符串 "%s%sRTW: %s : reject invalid ASSOC-req %02x:%…"，并访问全局量 LAB_00038038，根据条件分支处理。
// 名称：OnAssocReq
// 地址：0x378fc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 OnAssocReq(int param_1,int param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  ushort *puVar8;
  uint uVar9;
  undefined4 uVar10;
  ushort *puVar11;
  int iVar12;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  int local_114;
  int local_110;
  uint local_10c;
  undefined4 local_104;
  int local_100;
  byte local_fc;

  puVar8 = *(ushort **)(param_2 + 0xb0);
  uVar9 = *(uint *)(param_2 + 0xa8);
  local_104 = 0;
  if ((*(uint *)(param_1 + 0xa14) & 3) != 3) {
    return 0;
  }
  puVar11 = puVar8 + 5;
  iVar3 = rtw_check_invalid_mac_address(puVar11,0);
  if (iVar3 != 0) {
    if (rtw_drv_log_level < 4) {
      return 0;
    }
    local_124 = (uint)*(byte *)((int)puVar8 + 0xf);
    local_128 = (uint)(byte)puVar8[7];
    local_12c = (uint)*(byte *)((int)puVar8 + 0xd);
    local_130 = (uint)(byte)puVar8[6];
    local_134 = (uint)*(byte *)((int)puVar8 + 0xb);
    local_138 = (uint)(byte)puVar8[5];
    printk("%s%sRTW: %s : reject invalid ASSOC-req %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,
           "OnAssocReq");
    return 0;
  }
  uVar1 = *puVar8;
  if ((uVar1 & 0xfc) == 0) {
    iVar3 = 4;
  }
  else {
    iVar3 = 10;
  }
  if (uVar9 < iVar3 + 0x18U) {
    if (rtw_drv_log_level < 4) {
      return 0;
    }
    local_138 = uVar9;
    printk("%s%sRTW: handle_assoc(reassoc=%d) - too short payload (len=%lu)\n",&_LC1,&_LC1);
    return 0;
  }
  iVar4 = rtw_get_stainfo(param_1 + 0x1360,puVar11);
  if (iVar4 == 0) {
LAB_00038038:
    issue_deauth(param_1,puVar11,6);
    return 0;
  }
  if (3 < rtw_drv_log_level) {
    local_124 = (uint)*(byte *)((int)puVar8 + 0xf);
    local_128 = (uint)(byte)puVar8[7];
    local_12c = (uint)*(byte *)((int)puVar8 + 0xd);
    local_130 = (uint)(byte)puVar8[6];
    local_134 = (uint)*(byte *)((int)puVar8 + 0xb);
    local_138 = (uint)(byte)puVar8[5];
    printk("%s%sRTW: %s from %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,"OnAssocReq");
  }
  if ((*(int *)(iVar4 + 0xbc8) == 3) && ((*(uint *)(iVar4 + 0x220) & 0x100) != 0)) {
    if (rtw_drv_log_level < 4) {
      return 1;
    }
    printk("%s%sRTW: %s: wait external auth trigger\n",&_LC1,&_LC1,"OnAssocReq");
    return 1;
  }
  uVar6 = *(uint *)(iVar4 + 0x220);
  if ((uVar6 & 0x400) == 0) {
    if ((uVar6 & 0x4000) == 0) goto LAB_00038038;
    *(uint *)(iVar4 + 0x220) = uVar6 & 0xffffbfff | 0x2000;
  }
  else {
    *(uint *)(iVar4 + 0x220) = uVar6 & 0xfffffbff | 0x2000;
  }
  iVar5 = rtw_ap_linking_test_force_asoc_fail();
  if (iVar5 != 0) {
    uVar6 = rtw_ap_linking_test_force_asoc_fail();
    if (3 < rtw_drv_log_level) {
      local_138 = *(uint *)(param_1 + 0x463c);
      local_134 = uVar6;
      printk("%s%sRTW: %s(%s) force asoc fail with status:%u\n",&_LC1,&_LC1,"OnAssocReq");
    }
LAB_00037d7c:
    if ((uVar1 & 0xfc) == 0) {
      issue_asocrsp(param_1,uVar6,iVar4,0x10);
    }
    else {
      issue_asocrsp(param_1,uVar6,iVar4,0x30);
    }
    return 0;
  }
  iVar12 = (uVar9 - 0x18) - iVar3;
  local_110 = (int)puVar8 + iVar3 + 0x18U;
  local_114 = iVar3;
  iVar5 = rtw_ieee802_11_parse_elems(local_110,iVar12,&local_100,1);
  if (iVar5 == -1) {
    if (rtw_drv_log_level < 4) {
      uVar6 = 1;
    }
    else {
      local_128 = (uint)*(byte *)(iVar4 + 0x26);
      local_12c = (uint)*(byte *)(iVar4 + 0x25);
      local_130 = (uint)*(byte *)(iVar4 + 0x24);
      local_134 = (uint)*(byte *)(iVar4 + 0x23);
      local_138 = (uint)*(byte *)(iVar4 + 0x22);
      printk("%s%sRTW: STA %02x:%02x:%02x:%02x:%02x:%02x sent invalid association request\n",&_LC1,
             &_LC1,*(undefined1 *)(iVar4 + 0x21));
      uVar6 = 1;
    }
    goto LAB_00037d7c;
  }
  rtw_ap_parse_sta_capability(param_1,iVar4,puVar8 + 0xc);
  if (local_100 == 0) {
    uVar6 = 1;
    goto LAB_00037d7c;
  }
  if (local_fc == 0) {
    uVar6 = 1;
    goto LAB_00037d7c;
  }
  if ((uint)local_fc != *(uint *)(param_1 + 0xb4a)) {
    uVar6 = 1;
    goto LAB_00037d7c;
  }
  iVar5 = _rtw_memcmp(local_100,param_1 + 0xb4e);
  uVar6 = 1;
  if (iVar5 == 0) goto LAB_00037d7c;
  local_114 = (int)puVar8 + local_114 + 0x18;
  local_10c = (uVar9 - 0x18) - iVar3 & 0xffff;
  uVar6 = rtw_ap_parse_sta_supported_rates(param_1,iVar4);
  if ((uVar6 != 0) || (uVar6 = rtw_ap_parse_sta_security_ie(param_1,iVar4,&local_100), uVar6 != 0))
  goto LAB_00037d7c;
  rtw_ap_parse_sta_wmm_ie(param_1,iVar4,local_114,local_10c);
  rtw_parse_sta_vendor_ie_8812(param_1,iVar4,local_114,local_10c);
  rtw_ap_parse_sta_ht_ie(param_1,iVar4,&local_100);
  rtw_ap_parse_sta_vht_ie(param_1,iVar4,&local_100);
  if (((*(uint *)(iVar4 + 0xbac) & 0x4800) != 0) &&
     (((*(uint *)(iVar4 + 0xc64) & 8) != 0 || ((*(uint *)(iVar4 + 0xc60) & 8) != 0)))) {
    if (3 < rtw_drv_log_level) {
      local_128 = (uint)*(byte *)(iVar4 + 0x26);
      local_12c = (uint)*(byte *)(iVar4 + 0x25);
      local_130 = (uint)*(byte *)(iVar4 + 0x24);
      local_134 = (uint)*(byte *)(iVar4 + 0x23);
      local_138 = (uint)*(byte *)(iVar4 + 0x22);
      printk("%s%sRTW: (V)HT: %02x:%02x:%02x:%02x:%02x:%02x tried to use TKIP with (V)HT association\n"
             ,&_LC1,&_LC1,*(undefined1 *)(iVar4 + 0x21));
    }
    *(uint *)(iVar4 + 0xbac) = *(uint *)(iVar4 + 0xbac) & 0xffffb7ff;
  }
  *(undefined1 *)(iVar4 + 0xca0) = 0;
  if (*(int *)(param_1 + 0x4374) == 3) {
    iVar5 = rtw_get_p2p_ie(local_114,iVar12,0,&local_104);
    if (iVar5 != 0) {
      *(undefined1 *)(iVar4 + 0xca0) = 1;
      cVar2 = process_assoc_req_p2p_ie(param_1 + 0x4090,puVar8,uVar9,iVar4);
      if (cVar2 != '\0') {
        *(char *)(iVar4 + 0xca1) = cVar2;
        uVar6 = 10;
        goto LAB_00037d7c;
      }
    }
    rtw_process_wfd_ies(param_1,local_114,(uVar9 - 0x18) - iVar3 & 0xff,"OnAssocReq");
  }
  *(undefined1 *)(iVar4 + 0xca1) = 0;
  rtw_ap_parse_sta_multi_ap_ie(param_1,iVar4,local_110,iVar12);
  if (*(ushort *)(iVar4 + 0x28) == 0) {
    iVar3 = rtw_aid_alloc(param_1,iVar4);
    if (iVar3 == 0) {
      if (rtw_drv_log_level < 4) {
        uVar6 = 0x11;
      }
      else {
        local_120 = (uint)*(byte *)(iVar4 + 0x26);
        local_124 = (uint)*(byte *)(iVar4 + 0x25);
        local_128 = (uint)*(byte *)(iVar4 + 0x24);
        local_12c = (uint)*(byte *)(iVar4 + 0x23);
        local_130 = (uint)*(byte *)(iVar4 + 0x22);
        local_134 = (uint)*(byte *)(iVar4 + 0x21);
        local_138 = *(uint *)(param_1 + 0x463c);
        printk("%s%sRTW: %s(%s) no room for more AIDs for %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,
               &_LC1,"OnAssocReq");
        uVar6 = 0x11;
      }
      goto LAB_00037d7c;
    }
    if (3 < rtw_drv_log_level) {
      local_11c = (uint)*(byte *)(iVar4 + 0x26);
      local_120 = (uint)*(byte *)(iVar4 + 0x25);
      local_124 = (uint)*(byte *)(iVar4 + 0x24);
      local_128 = (uint)*(byte *)(iVar4 + 0x23);
      local_12c = (uint)*(byte *)(iVar4 + 0x22);
      local_130 = (uint)*(byte *)(iVar4 + 0x21);
      local_134 = (uint)*(ushort *)(iVar4 + 0x28);
      local_138 = *(uint *)(param_1 + 0x463c);
      printk("%s%sRTW: %s(%s) allocate new AID=%d for %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,
             "OnAssocReq");
    }
  }
  else if (3 < rtw_drv_log_level) {
    local_11c = (uint)*(byte *)(iVar4 + 0x26);
    local_120 = (uint)*(byte *)(iVar4 + 0x25);
    local_124 = (uint)*(byte *)(iVar4 + 0x24);
    local_128 = (uint)*(byte *)(iVar4 + 0x23);
    local_12c = (uint)*(byte *)(iVar4 + 0x22);
    local_130 = (uint)*(byte *)(iVar4 + 0x21);
    local_138 = *(uint *)(param_1 + 0x463c);
    local_134 = (uint)*(ushort *)(iVar4 + 0x28);
    printk("%s%sRTW: %s(%s) use old AID=%d for %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,
           "OnAssocReq");
  }
  *(uint *)(iVar4 + 0x220) = *(uint *)(iVar4 + 0x220) & 0xffffdfff | 0x4000;
  if ((*(char *)(iVar4 + 0xbb0) != '\x01') || ((*(uint *)(iVar4 + 0xbac) & 0x400) == 0)) {
    *(int *)(((uint)&local_138 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_138 & 0xffffe000) + 4) + 0x200;
    iVar5 = iVar4 + 0xbbc;
    iVar3 = rtw_is_list_empty(iVar5);
    if (iVar3 == 0) {
      piVar7 = *(int **)(iVar4 + 0xbc0);
      iVar3 = *(int *)(iVar4 + 0xbbc);
      *(int **)(iVar3 + 4) = piVar7;
      *piVar7 = iVar3;
      *(int *)(iVar4 + 0xbbc) = iVar5;
      *(int *)(iVar4 + 0xbc0) = iVar5;
      *(char *)(param_1 + 0x14a1) = *(char *)(param_1 + 0x14a1) + -1;
    }
    __local_bh_enable_ip(0x37c46,0x200);
    *(int *)(((uint)&local_138 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_138 & 0xffffe000) + 4) + 0x200;
    iVar3 = rtw_is_list_empty(iVar4 + 0xbb4);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar4 + 0xba8) = *(undefined4 *)(param_1 + 0x14ac);
      rtw_list_insert_tail(iVar4 + 0xbb4,param_1 + 0x1490);
      *(char *)(param_1 + 0x14a0) = *(char *)(param_1 + 0x14a0) + '\x01';
    }
    __local_bh_enable_ip(0x37c72,0x200);
    if ((*(uint *)(iVar4 + 0x220) & 0x4000) == 0) {
      return 1;
    }
    if ((*(char *)(iVar4 + 0xbb0) != '\x01') || ((*(uint *)(iVar4 + 0xbac) & 0x400) == 0)) {
      bss_cap_update_on_sta_join(param_1,iVar4);
      sta_info_update(param_1,iVar4);
      uVar10 = 0;
      if ((*(char *)(iVar4 + 0xbb0) == '\x01') && ((*(uint *)(iVar4 + 0xbac) & 0x400) != 0)) {
        uVar10 = 0x1e;
      }
      goto LAB_00037cac;
    }
  }
  uVar10 = 0x1e;
LAB_00037cac:
  if ((uVar1 & 0xfc) == 0) {
    issue_asocrsp(param_1,uVar10,iVar4,0x10);
  }
  else {
    issue_asocrsp(param_1,uVar10,iVar4,0x30);
  }
  *(int *)(((uint)&local_138 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_138 & 0xffffe000) + 4) + 0x200;
  if (*(int *)(iVar4 + 0xd04) != 0) {
    _rtw_mfree(*(int *)(iVar4 + 0xd04),*(undefined4 *)(iVar4 + 0xd08));
    *(undefined4 *)(iVar4 + 0xd04) = 0;
    *(undefined4 *)(iVar4 + 0xd08) = 0;
  }
  iVar3 = _rtw_zmalloc(uVar9);
  *(int *)(iVar4 + 0xd04) = iVar3;
  if (iVar3 != 0) {
    _rtw_memcpy(iVar3,puVar8,uVar9);
    *(uint *)(iVar4 + 0xd08) = uVar9;
  }
  __local_bh_enable_ip(0x37d00,0x200);
  if ((*(char *)(iVar4 + 0xbb0) != '\x01') || ((*(uint *)(iVar4 + 0xbac) & 0x400) == 0)) {
    report_add_sta_event(param_1,iVar4 + 0x21);
    if (*(char *)(iVar4 + 0xbb0) != '\x01') {
      return 1;
    }
    if ((*(uint *)(iVar4 + 0xbac) & 0x400) == 0) {
      return 1;
    }
  }
  if (3 < rtw_drv_log_level) {
    local_128 = (uint)*(byte *)(iVar4 + 0x26);
    local_12c = (uint)*(byte *)(iVar4 + 0x25);
    local_130 = (uint)*(byte *)(iVar4 + 0x24);
    local_134 = (uint)*(byte *)(iVar4 + 0x23);
    local_138 = (uint)*(byte *)(iVar4 + 0x22);
    printk("%s%sRTW: %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,*(undefined1 *)(iVar4 + 0x21));
  }
  local_138 = 0;
  issue_action_SA_Query(param_1,iVar4 + 0x21,0,0);
  return 1;
}
