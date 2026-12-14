// 功能：实现 rtnl_route_nh_set_weight：设置、写入或发送数据；读写参数对象字段。
// 名称：rtnl_route_nh_set_weight
// 地址：0x42f00
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_route_nh_set_weight(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 2) = param_2;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 2;
  return;
}
