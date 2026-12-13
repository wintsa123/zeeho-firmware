// 功能：处理 action_public_vendor 事件。
// 名称：on_action_public_vendor
// 地址：0x30a80
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 on_action_public_vendor(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_58 [68];

  iVar3 = *(int *)(param_1 + 0xb0);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  iVar2 = iVar3 + 0x1a;
  iVar1 = _rtw_memcmp(iVar2,&P2P_OUI,4);
  if (iVar1 == 1) {
    iVar1 = rtw_action_public_decache(param_1,7);
    if (iVar1 == 0) {
      uVar4 = 0;
    }
    else {
      iVar1 = hal_chk_wl_func(*(undefined4 *)(param_1 + 0xc),2);
      if (iVar1 == 0) {
        rtw_rframe_del_wfd_ie(param_1,8);
      }
      uVar4 = on_action_public_p2p(param_1);
    }
  }
  else {
    iVar1 = _rtw_memcmp(iVar2,&DPP_OUI,4);
    if (iVar1 == 1) {
      sprintf(acStack_58,"DPP(type:%u)",(uint)*(byte *)(iVar3 + 0x1f));
      rtw_cfg80211_rx_action(uVar4,param_1,acStack_58);
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}
