// 功能：功能未能确认；可见对 __alloc_skb、nlmsg_populate_fdb_fill_constprop_0 的调用。
// 名称：rtnl_fdb_notify
// 地址：0xc0635218
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtnl_fdb_notify(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined2 param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = __alloc_skb(0x30,0x2080020,0,0xffffffff);
  if (iVar1 == 0) {
    iVar2 = -0x69;
  }
  else {
    iVar2 = nlmsg_populate_fdb_fill_constprop_0(iVar1,param_1,param_2,param_3,0,0,param_4,0,param_5)
    ;
    if (-1 < iVar2) {
      nlmsg_notify(0,iVar1,0,3,0,0x2080020);
      return;
    }
    kfree_skb(iVar1);
  }
  netlink_set_err(0,0,3,iVar2);
  return;
}
