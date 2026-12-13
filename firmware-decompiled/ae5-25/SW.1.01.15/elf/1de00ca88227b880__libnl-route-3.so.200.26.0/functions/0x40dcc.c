// 功能：将调用转交给 nl_object_alloc。
// 名称：rtnl_neigh_alloc
// 地址：0x40dcc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_neigh_alloc(void)

{
  nl_object_alloc(&DAT_00071da8);
  return;
}
