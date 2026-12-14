// 功能：实现 issue_auth：处理相关业务逻辑；调用 rtw_rfctl_is_tx_blocked_by_ch_waiting、_alloc_mgtxmitframe、update_mgntframe_attrib、_rtw_memset、get_my_bssid，使用字符串 "%s%sRTW: %s to %02x:%02x:%02x:%02x:%02x:%02x …"，根据条件分支处理，读写参数对象字段。
// 名称：issue_auth
// 地址：0x328ac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void issue_auth(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  ushort local_2e;
  uint local_2c [2];

  iVar2 = rtw_rfctl_is_tx_blocked_by_ch_waiting(*(int *)(param_1 + 0x14) + 0x668);
  if ((iVar2 == 0) && (iVar2 = _alloc_mgtxmitframe(param_1 + 0x1038,0), iVar2 != 0)) {
    update_mgntframe_attrib(param_1,iVar2 + 8);
    _rtw_memset(*(undefined4 *)(iVar2 + 0xd8),0,0x68);
    iVar5 = *(int *)(iVar2 + 0xd8);
    *(undefined2 *)(iVar5 + 0x28) = 0;
    *(ushort *)(iVar5 + 0x3e) = *(ushort *)(iVar5 + 0x3e) & 0xf | *(short *)(param_1 + 0x6c4) << 4;
    *(short *)(param_1 + 0x6c4) = *(short *)(param_1 + 0x6c4) + 1;
    *(ushort *)(iVar5 + 0x28) = *(ushort *)(iVar5 + 0x28) & 0xff03 | 0xb0;
    iVar7 = iVar5 + 0x40;
    *(undefined4 *)(iVar2 + 0x18) = 0x18;
    if (param_2 == 0) {
      uVar3 = get_my_bssid(param_1 + 0xb3e);
      _rtw_memcpy(iVar5 + 0x2c,uVar3,6);
      _rtw_memcpy(iVar5 + 0x32,param_1 + 0x4760,6);
      uVar3 = get_my_bssid(param_1 + 0xb3e);
      _rtw_memcpy(iVar5 + 0x38,uVar3,6);
      bVar8 = *(int *)(param_1 + 0xa28) == 1;
      uVar4 = (uint)bVar8;
      local_2e = (ushort)bVar8;
      if ((*(int *)(param_1 + 0xa24) == 3) &&
         ((uVar4 & (*(uint *)(param_1 + 0xa14) & 0x3ff) >> 9) != 0)) {
        local_2c[0] = *(uint *)(param_1 + 0xa3c);
        *(uint *)(param_1 + 0xa3c) = local_2c[0] + 1;
        local_2c[0] = local_2c[0] | *(int *)(param_1 + 0xa38) << 0x1e;
        iVar7 = rtw_set_fixed_ie(iVar7,4,local_2c,iVar2 + 0x18);
        *(undefined1 *)(iVar2 + 0x23) = 4;
      }
      iVar6 = iVar2 + 0x18;
      uVar3 = rtw_set_fixed_ie(iVar7,2,&local_2e,iVar6);
      local_2e = (ushort)*(undefined4 *)(param_1 + 0xa24);
      uVar3 = rtw_set_fixed_ie(uVar3,2,&local_2e,iVar6);
      local_2e = (ushort)param_3;
      uVar3 = rtw_set_fixed_ie(uVar3,2,&local_2e,iVar6);
      if ((*(int *)(param_1 + 0xa24) == 3) &&
         ((uVar4 & (*(uint *)(param_1 + 0xa14) & 0x3ff) >> 9) != 0)) {
        rtw_set_ie(uVar3,0x10,0x80,param_1 + 0xa40,iVar6);
        *(ushort *)(iVar5 + 0x28) = *(ushort *)(iVar5 + 0x28) | 0x4000;
        *(undefined2 *)(iVar2 + 0x14) = 0x18;
        *(undefined1 *)(iVar2 + 0x21) = 1;
        *(undefined1 *)(iVar2 + 0x24) = 4;
        *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 4;
      }
    }
    else {
      _rtw_memcpy(iVar5 + 0x2c,param_2 + 0x21,6);
      _rtw_memcpy(iVar5 + 0x32,param_1 + 0x4760,6);
      _rtw_memcpy(iVar5 + 0x38,param_1 + 0x4760,6);
      uVar1 = *(ushort *)(param_2 + 0xbc8);
      if (param_3 == 0) {
        iVar6 = iVar2 + 0x18;
        local_2e = uVar1;
        uVar3 = rtw_set_fixed_ie(iVar7,2,&local_2e,iVar6);
        local_2e = (ushort)*(undefined4 *)(param_2 + 0xbc4);
        uVar3 = rtw_set_fixed_ie(uVar3,2,&local_2e,iVar6);
        local_2e = 0;
        uVar3 = rtw_set_fixed_ie(uVar3,2,&local_2e,iVar6);
        if (*(int *)(param_2 + 0xbc4) == 2) {
          uVar4 = (*(uint *)(param_2 + 0x220) & 0x3ff) >> 9;
          if (uVar1 == 0) {
            uVar4 = 0;
          }
          if (uVar4 != 0) {
            rtw_set_ie(uVar3,0x10,0x80,param_2 + 0xbcc,iVar6);
          }
        }
      }
      else {
        local_2e = 0;
        iVar6 = iVar2 + 0x18;
        uVar3 = rtw_set_fixed_ie(iVar7,2,&local_2e,iVar6);
        local_2e = (ushort)*(undefined4 *)(param_2 + 0xbc4);
        uVar3 = rtw_set_fixed_ie(uVar3,2,&local_2e,iVar6);
        local_2e = (ushort)param_3;
        rtw_set_fixed_ie(uVar3,2,&local_2e,iVar6);
      }
    }
    *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar2 + 0x18);
    rtw_wep_encrypt(param_1,iVar2);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s to %02x:%02x:%02x:%02x:%02x:%02x status:%u\n",&_LC1,&_LC1,"issue_auth",
             *(undefined1 *)(iVar5 + 0x2c),*(undefined1 *)(iVar5 + 0x2d),
             *(undefined1 *)(iVar5 + 0x2e),*(undefined1 *)(iVar5 + 0x2f),
             *(undefined1 *)(iVar5 + 0x30),*(undefined1 *)(iVar5 + 0x31),param_3);
    }
    dump_mgntframe(param_1,iVar2);
  }
  return;
}
