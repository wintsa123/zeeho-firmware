// 功能：实现 rtnl_neigh_unset_flags：处理相关业务逻辑；读写参数对象字段。
// 名称：rtnl_neigh_unset_flags
// 地址：0x41428
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_neigh_unset_flags(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 1;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | param_2;
  *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) & ~(byte)param_2;
  return;
}
