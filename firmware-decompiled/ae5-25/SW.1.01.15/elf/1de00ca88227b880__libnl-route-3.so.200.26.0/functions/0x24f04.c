// 功能：通过过程链接表转发对 rtnl_route_nh_free 的调用。
// 名称：rtnl_route_nh_free
// 地址：0x24f04
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_route_nh_free(void)

{
  rtnl_route_nh_free();
  return;
}
