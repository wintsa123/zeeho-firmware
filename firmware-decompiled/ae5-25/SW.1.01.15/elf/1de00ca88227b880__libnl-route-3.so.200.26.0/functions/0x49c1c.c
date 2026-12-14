// 功能：实现 rtnl_route_set_ttl_propagate：设置、写入或发送数据；读写参数对象字段，使用常量 0x40000。
// 名称：rtnl_route_set_ttl_propagate
// 地址：0x49c1c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_route_set_ttl_propagate(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x30) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x40000;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
