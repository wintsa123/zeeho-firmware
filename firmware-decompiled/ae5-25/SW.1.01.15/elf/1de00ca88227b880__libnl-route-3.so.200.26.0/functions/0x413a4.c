// 功能：实现 rtnl_neigh_set_state：设置、写入或发送数据；读写参数对象字段。
// 名称：rtnl_neigh_set_state
// 地址：0x413a4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_neigh_set_state(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 2;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | param_2;
  *(ushort *)(param_1 + 0x30) = (ushort)param_2 | *(ushort *)(param_1 + 0x30);
  return;
}
