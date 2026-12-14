// 功能：实现 rtnl_class_foreach_cls：处理相关业务逻辑；调用 rtnl_cls_alloc、rtnl_tc_set_ifindex、rtnl_tc_set_parent、nl_cache_foreach_filter、rtnl_cls_put，根据条件分支处理，读写参数对象字段。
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
