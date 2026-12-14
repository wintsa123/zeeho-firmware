// 功能：实现 rtnl_route_nh_set_ifindex：设置、写入或发送数据；读写参数对象字段。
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
