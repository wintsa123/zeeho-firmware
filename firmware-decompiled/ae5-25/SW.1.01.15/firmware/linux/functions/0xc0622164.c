// 功能：功能未能确认；可见对 __alloc_skb、rtnl_net_fill_constprop_0 的调用。
// 名称：rtnl_net_notifyid.constprop.0
// 地址：0xc0622164
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtnl_net_notifyid_constprop_0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __alloc_skb(0x1c,0x24000c0,0,0xffffffff);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = rtnl_net_fill_constprop_0(iVar1,0,0,0,param_2);
    if (-1 < iVar2) {
      rtnl_notify(iVar1,param_1,0,0x1c,0,0);
      return;
    }
    kfree_skb(iVar1);
  }
  rtnl_set_sk_err(param_1,0x1c,iVar2);
  return;
}
