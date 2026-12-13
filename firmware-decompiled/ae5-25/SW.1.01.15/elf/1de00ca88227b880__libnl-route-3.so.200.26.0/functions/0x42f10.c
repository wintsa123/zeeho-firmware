// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 4 处的操作。
// 名称：rtnl_route_nh_set_ifindex
// 地址：0x42f10
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_route_nh_set_ifindex(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 4;
  return;
}
