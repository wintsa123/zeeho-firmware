// 功能：将调用转交给 nl_object_get，不传入参数。
// 名称：rtnl_route_get
// 地址：0x49548
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_route_get(void)

{
  nl_object_get();
  return;
}
