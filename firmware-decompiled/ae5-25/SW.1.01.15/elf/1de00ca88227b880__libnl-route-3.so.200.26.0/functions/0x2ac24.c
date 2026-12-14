// 功能：实现 rtnl_ematch_set_flags：设置、写入或发送数据；读写参数对象字段。
// 名称：rtnl_ematch_set_flags
// 地址：0x2ac24
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_set_flags(int param_1,ushort param_2)

{
  *(ushort *)(param_1 + 4) = param_2 | *(ushort *)(param_1 + 4);
  return;
}
