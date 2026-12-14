// 功能：实现 mp_join：处理相关业务逻辑；调用 _rtw_memset、printk、_rtw_memcpy、rtw_disassoc_cmd、rtw_indicate_disconnect，使用字符串 "%s%sRTW: %s ,pmppriv->network_macaddr=%x %x %…"，并访问全局量 LAB_00118c1a，根据条件分支处理。
// 名称：mp_join
// 地址：0x118bc2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 mp_join(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint local_3d0;
  uint local_3cc;
  uint local_3c8;
  uint local_3c4;
  uint local_3c0;
  uint local_3bc;
  uint local_3b4;
  undefined1 auStack_3b0 [8];
  undefined4 local_3a8;
  undefined1 auStack_3a4 [88];
  uint local_34c;
  undefined4 local_348;
  uint local_32c;

  _rtw_memset(&local_3b4,0,0x394);
  if (3 < rtw_drv_log_level) {
    local_3bc = (uint)*(byte *)(param_1 + 0x3589);
    local_3c0 = (uint)*(byte *)(param_1 + 0x3588);
    local_3c4 = (uint)*(byte *)(param_1 + 0x3587);
    local_3c8 = (uint)*(byte *)(param_1 + 0x3586);
    local_3cc = (uint)*(byte *)(param_1 + 0x3585);
    local_3d0 = (uint)*(byte *)(param_1 + 0x3584);
    printk("%s%sRTW: %s ,pmppriv->network_macaddr=%x %x %x %x %x %x\n",&_LC85,&_LC85,"mp_join");
  }
  _rtw_memcpy(auStack_3b0,param_1 + 0x3584,6);
  if (param_2 == 1) {
    local_3a8 = 0xf;
    _rtw_memcpy(auStack_3a4,"mp_pseudo_adhoc");
    local_348 = 0;
    local_34c = (uint)*(byte *)(param_1 + 0x3165);
  }
  else {
    if (param_2 != 2) {
      uVar3 = local_32c + 0x94;
      if ((local_32c & 3) == 0) {
        local_3b4 = uVar3;
      }
      else {
        local_3b4 = (uVar3 & 0xfffffffc) + 4;
      }
      goto LAB_00118c1a;
    }
    local_3a8 = 0x11;
    _rtw_memcpy(auStack_3a4,"mp_pseudo_STATION");
    local_348 = 1;
  }
  local_32c = 0;
  local_3b4 = 0x94;
  uVar3 = local_3b4;
LAB_00118c1a:
  *(int *)(((uint)&local_3d0 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_3d0 & 0xffffe000) + 4) + 0x200;
  if ((*(uint *)(param_1 + 0x18) & 0x10000) == 0) {
    if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
      rtw_disassoc_cmd(param_1,500,0);
      rtw_indicate_disconnect(param_1,0);
      rtw_free_assoc_resources_cmd(param_1,1,0);
    }
    iVar5 = param_1 + 0x18;
    *(undefined4 *)(param_1 + 0x3004) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = 0x10000;
    rtw_mi_update_iface_status(iVar5);
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x80;
    rtw_mi_update_iface_status(iVar5,0x80);
    iVar1 = rtw_get_stainfo(param_1 + 0x1360,param_1 + 0x109);
    if (iVar1 != 0) {
      rtw_free_stainfo(param_1,iVar1);
    }
    iVar1 = rtw_alloc_stainfo(param_1 + 0x1360,auStack_3b0);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x3004);
      rtw_mi_update_iface_status(iVar5);
      uVar4 = 0;
    }
    else {
      if (param_2 == 1) {
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x40;
        uVar4 = 0x40;
      }
      else {
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 8;
        uVar4 = 8;
      }
      rtw_mi_update_iface_status(iVar5,uVar4);
      uVar4 = 1;
      *(undefined4 *)(param_1 + 0xb8) = 1;
      *(undefined2 *)(iVar1 + 0x28) = 1;
      *(undefined4 *)(param_1 + 0xb4) = 1;
      puVar2 = (undefined4 *)(param_1 + 0x2aa5);
      _rtw_memcpy(puVar2,&local_3b4,uVar3);
      rtw_update_registrypriv_dev_network(param_1);
      _rtw_memcpy(param_1 + 0x105,puVar2,*puVar2);
      _rtw_memcpy(param_1 + 0xb3e,puVar2,*puVar2);
      rtw_indicate_connect(param_1);
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffff7f;
      rtw_mi_update_iface_status(iVar5,0x80);
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 1;
      rtw_mi_update_iface_status(iVar5,1);
    }
  }
  else {
    uVar4 = 1;
  }
  __local_bh_enable_ip(0x118d16,0x200);
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0xa14) = 1;
    Set_MSR(param_1);
    rtw_hal_set_hwreg(param_1,3,param_1 + 0x2aa9);
    rtw_hal_rcr_set_chk_bssid(param_1,0xd);
    *(uint *)(param_1 + 0xa14) = *(uint *)(param_1 + 0xa14) | 0x4000;
  }
  else {
    Set_MSR(param_1,2);
    if (3 < rtw_drv_log_level) {
      local_3bc = (uint)*(byte *)(param_1 + 0x3589);
      local_3c0 = (uint)*(byte *)(param_1 + 0x3588);
      local_3c4 = (uint)*(byte *)(param_1 + 0x3587);
      local_3c8 = (uint)*(byte *)(param_1 + 0x3586);
      local_3cc = (uint)*(byte *)(param_1 + 0x3585);
      local_3d0 = (uint)*(byte *)(param_1 + 0x3584);
      printk("%s%sRTW: %s , pmppriv->network_macaddr =%x %x %x %x %x %x\n",&_LC85,&_LC85,"mp_join");
    }
    rtw_hal_set_hwreg(param_1,3,param_1 + 0x3584);
  }
  return uVar4;
}
