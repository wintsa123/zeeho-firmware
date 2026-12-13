// 功能：将调用转交给 nl_object_put，不传入参数。
// 名称：rtnl_neightbl_put
// 地址：0x41a34
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_neightbl_put(void)

{
  nl_object_put();
  return;
}
