// 功能：实现 rtnl_route_unset_flags：处理相关业务逻辑；读写参数对象字段。
// 名称：rtnl_route_unset_flags
// 地址：0x49718
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_route_unset_flags(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x40;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | param_2;
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & ~param_2;
  return;
}
