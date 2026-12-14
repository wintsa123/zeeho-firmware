// 功能：实现 OnAssocReq：处理相关业务逻辑；调用 rtw_check_invalid_mac_address、printk、handle_assoc、payload、rtw_get_stainfo，使用字符串 "%s%sRTW: %s : reject invalid ASSOC-req %02x:%…"，并访问全局量 LAB_00038230，根据条件分支处理。
// 名称：OnAssocReq
// 地址：0x37adc
// 组件：8821cs.ko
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

  puVar8 = *(ushort **)(param_2 + 0xac);
  uVar9 = *(uint *)(param_2 + 0xa4);
  local_104 = 0;
  if ((*(uint *)(param_1 + 0xa5c) & 3) != 3) {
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
  iVar4 = rtw_get_stainfo(param_1 + 0x13b8,puVar11);
  if (iVar4 == 0) {
LAB_00038230:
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
  if ((*(int *)(iVar4 + 0xbf8) == 3) && ((*(uint *)(iVar4 + 0x200) & 0x100) != 0)) {
    if (rtw_drv_log_level < 4) {
      return 1;
    }
    printk("%s%sRTW: %s: wait external auth trigger\n",&_LC1,&_LC1,"OnAssocReq");
    return 1;
  }
  uVar6 = *(uint *)(iVar4 + 0x200);
  if ((uVar6 & 0x400) == 0) {
    if ((uVar6 & 0x4000) == 0) goto LAB_00038230;
    *(uint *)(iVar4 + 0x200) = uVar6 & 0xffffbfff | 0x2000;
  }
  else {
    *(uint *)(iVar4 + 0x200) = uVar6 & 0xfffffbff | 0x2000;
  }
  iVar5 = rtw_ap_linking_test_force_asoc_fail();
  if (iVar5 != 0) {
    uVar6 = rtw_ap_linking_test_force_asoc_fail();
    if (3 < rtw_drv_log_level) {
      local_138 = *(uint *)(param_1 + 0x46a4);
      local_134 = uVar6;
      printk("%s%sRTW: %s(%s) force asoc fail with status:%u\n",&_LC1,&_LC1,"OnAssocReq");
    }
LAB_00037f6e:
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
    goto LAB_00037f6e;
  }
  rtw_ap_parse_sta_capability(param_1,iVar4,puVar8 + 0xc);
  if (local_100 == 0) {
    uVar6 = 1;
    goto LAB_00037f6e;
  }
  if (local_fc == 0) {
    uVar6 = 1;
    goto LAB_00037f6e;
  }
  if ((uint)local_fc != *(uint *)(param_1 + 0xb92)) {
    uVar6 = 1;
    goto LAB_00037f6e;
  }
  iVar5 = _rtw_memcmp(local_100,param_1 + 0xb96);
  uVar6 = 1;
  if (iVar5 == 0) goto LAB_00037f6e;
  local_114 = (int)puVar8 + local_114 + 0x18;
  local_10c = (uVar9 - 0x18) - iVar3 & 0xffff;
  uVar6 = rtw_ap_parse_sta_supported_rates(param_1,iVar4);
  if ((uVar6 != 0) || (uVar6 = rtw_ap_parse_sta_security_ie(param_1,iVar4,&local_100), uVar6 != 0))
  goto LAB_00037f6e;
  rtw_ap_parse_sta_wmm_ie(param_1,iVar4,local_114,local_10c);
  rtw_parse_sta_vendor_ie_8812(param_1,iVar4,local_114,local_10c);
  rtw_ap_parse_sta_ht_ie(param_1,iVar4,&local_100);
  rtw_ap_parse_sta_vht_ie(param_1,iVar4,&local_100);
  if (((*(uint *)(iVar4 + 0xbdc) & 0x4800) != 0) &&
     (((*(uint *)(iVar4 + 0xc94) & 8) != 0 || ((*(uint *)(iVar4 + 0xc90) & 8) != 0)))) {
    if (3 < rtw_drv_log_level) {
      local_128 = (uint)*(byte *)(iVar4 + 0x26);
      local_12c = (uint)*(byte *)(iVar4 + 0x25);
      local_130 = (uint)*(byte *)(iVar4 + 0x24);
      local_134 = (uint)*(byte *)(iVar4 + 0x23);
      local_138 = (uint)*(byte *)(iVar4 + 0x22);
      printk("%s%sRTW: (V)HT: %02x:%02x:%02x:%02x:%02x:%02x tried to use TKIP with (V)HT association\n"
             ,&_LC1,&_LC1,*(undefined1 *)(iVar4 + 0x21));
    }
    *(uint *)(iVar4 + 0xbdc) = *(uint *)(iVar4 + 0xbdc) & 0xffffb7ff;
  }
  *(undefined1 *)(iVar4 + 0xcd0) = 0;
  if (*(int *)(param_1 + 0x43dc) == 3) {
    iVar5 = rtw_get_p2p_ie(local_114,iVar12,0,&local_104);
    if (iVar5 != 0) {
      *(undefined1 *)(iVar4 + 0xcd0) = 1;
      cVar2 = process_assoc_req_p2p_ie(param_1 + 0x40f8,puVar8,uVar9,iVar4);
      if (cVar2 != '\0') {
        *(char *)(iVar4 + 0xcd1) = cVar2;
        uVar6 = 10;
        goto LAB_00037f6e;
      }
    }
    rtw_process_wfd_ies(param_1,local_114,(uVar9 - 0x18) - iVar3 & 0xff,"OnAssocReq");
  }
  *(undefined1 *)(iVar4 + 0xcd1) = 0;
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
        local_138 = *(uint *)(param_1 + 0x46a4);
        printk("%s%sRTW: %s(%s) no room for more AIDs for %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,
               &_LC1,"OnAssocReq");
        uVar6 = 0x11;
      }
      goto LAB_00037f6e;
    }
    if (3 < rtw_drv_log_level) {
      local_11c = (uint)*(byte *)(iVar4 + 0x26);
      local_120 = (uint)*(byte *)(iVar4 + 0x25);
      local_124 = (uint)*(byte *)(iVar4 + 0x24);
      local_128 = (uint)*(byte *)(iVar4 + 0x23);
      local_12c = (uint)*(byte *)(iVar4 + 0x22);
      local_130 = (uint)*(byte *)(iVar4 + 0x21);
      local_134 = (uint)*(ushort *)(iVar4 + 0x28);
      local_138 = *(uint *)(param_1 + 0x46a4);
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
    local_138 = *(uint *)(param_1 + 0x46a4);
    local_134 = (uint)*(ushort *)(iVar4 + 0x28);
    printk("%s%sRTW: %s(%s) use old AID=%d for %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,
           "OnAssocReq");
  }
  *(uint *)(iVar4 + 0x200) = *(uint *)(iVar4 + 0x200) & 0xffffdfff | 0x4000;
  if ((*(char *)(iVar4 + 0xbe0) != '\x01') || ((*(uint *)(iVar4 + 0xbdc) & 0x400) == 0)) {
    *(int *)(((uint)&local_138 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_138 & 0xffffe000) + 4) + 0x200;
    iVar5 = iVar4 + 0xbec;
    iVar3 = rtw_is_list_empty(iVar5);
    if (iVar3 == 0) {
      piVar7 = *(int **)(iVar4 + 0xbf0);
      iVar3 = *(int *)(iVar4 + 0xbec);
      *(int **)(iVar3 + 4) = piVar7;
      *piVar7 = iVar3;
      *(int *)(iVar4 + 0xbec) = iVar5;
      *(int *)(iVar4 + 0xbf0) = iVar5;
      *(char *)(param_1 + 0x14f9) = *(char *)(param_1 + 0x14f9) + -1;
    }
    __local_bh_enable_ip(0x37e26,0x200);
    *(int *)(((uint)&local_138 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_138 & 0xffffe000) + 4) + 0x200;
    iVar3 = rtw_is_list_empty(iVar4 + 0xbe4);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar4 + 0xbd8) = *(undefined4 *)(param_1 + 0x1504);
      rtw_list_insert_tail(iVar4 + 0xbe4,param_1 + 0x14e8);
      *(char *)(param_1 + 0x14f8) = *(char *)(param_1 + 0x14f8) + '\x01';
    }
    __local_bh_enable_ip(0x37e52,0x200);
    if ((*(uint *)(iVar4 + 0x200) & 0x4000) == 0) {
      return 1;
    }
    if ((*(char *)(iVar4 + 0xbe0) != '\x01') || ((*(uint *)(iVar4 + 0xbdc) & 0x400) == 0)) {
      bss_cap_update_on_sta_join(param_1,iVar4);
      sta_info_update(param_1,iVar4);
      uVar10 = 0;
      if ((*(char *)(iVar4 + 0xbe0) == '\x01') && ((*(uint *)(iVar4 + 0xbdc) & 0x400) != 0)) {
        uVar10 = 0x1e;
      }
      goto LAB_00037e8c;
    }
  }
  uVar10 = 0x1e;
LAB_00037e8c:
  if ((uVar1 & 0xfc) == 0) {
    issue_asocrsp(param_1,uVar10,iVar4,0x10);
  }
  else {
    issue_asocrsp(param_1,uVar10,iVar4,0x30);
  }
  *(int *)(((uint)&local_138 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_138 & 0xffffe000) + 4) + 0x200;
  if (*(int *)(iVar4 + 0xd34) != 0) {
    local_138 = 0xdb4;
    dbg_rtw_mfree(*(int *)(iVar4 + 0xd34),*(undefined4 *)(iVar4 + 0xd38),1,"OnAssocReq");
    *(undefined4 *)(iVar4 + 0xd34) = 0;
    *(undefined4 *)(iVar4 + 0xd38) = 0;
  }
  iVar3 = dbg_rtw_zmalloc(uVar9,1,"OnAssocReq",0xdb9);
  *(int *)(iVar4 + 0xd34) = iVar3;
  if (iVar3 != 0) {
    _rtw_memcpy(iVar3,puVar8,uVar9);
    *(uint *)(iVar4 + 0xd38) = uVar9;
  }
  __local_bh_enable_ip(0x37ef2,0x200);
  if ((*(char *)(iVar4 + 0xbe0) != '\x01') || ((*(uint *)(iVar4 + 0xbdc) & 0x400) == 0)) {
    report_add_sta_event(param_1,iVar4 + 0x21);
    if (*(char *)(iVar4 + 0xbe0) != '\x01') {
      return 1;
    }
    if ((*(uint *)(iVar4 + 0xbdc) & 0x400) == 0) {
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
