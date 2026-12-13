// 功能：功能未能确认；可见对 rtnl_cls_alloc、rtnl_tc_set_ifindex 的调用。
// 名称：rtnl_class_foreach_cls
// 地址：0x295fc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_class_foreach_cls(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = rtnl_cls_alloc();
  if (iVar1 == 0) {
    return;
  }
  rtnl_tc_set_ifindex(iVar1,*(undefined4 *)(param_1 + 0x2c));
  rtnl_tc_set_parent(iVar1,*(undefined4 *)(param_1 + 0x34));
  nl_cache_foreach_filter(param_2,iVar1,param_3,param_4);
  rtnl_cls_put(iVar1);
  return;
}
