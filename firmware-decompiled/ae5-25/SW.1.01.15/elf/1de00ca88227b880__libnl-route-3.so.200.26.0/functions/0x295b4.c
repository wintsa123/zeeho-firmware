// 功能：功能未能确认；可见对 rtnl_class_alloc、rtnl_tc_set_parent 的调用。
// 名称：rtnl_class_foreach_child
// 地址：0x295b4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_class_foreach_child(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = rtnl_class_alloc();
  if (iVar1 == 0) {
    return;
  }
  rtnl_tc_set_parent(iVar1,*(undefined4 *)(param_1 + 0x30));
  rtnl_tc_set_ifindex(iVar1,*(undefined4 *)(param_1 + 0x2c));
  rtnl_tc_set_kind(iVar1,param_1 + 0x4c);
  nl_cache_foreach_filter(param_2,iVar1,param_3,param_4);
  rtnl_class_put(iVar1);
  return;
}
