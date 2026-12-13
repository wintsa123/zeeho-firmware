// 功能：将调用转交给 nl_object_alloc。
// 名称：rtnl_link_alloc
// 地址：0x2e218
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_alloc(void)

{
  nl_object_alloc(0x711ac);
  return;
}
