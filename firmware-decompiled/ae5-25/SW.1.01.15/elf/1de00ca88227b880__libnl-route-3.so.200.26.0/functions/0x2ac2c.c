// 功能：实现 rtnl_ematch_unset_flags：处理相关业务逻辑；读写参数对象字段。
// 名称：rtnl_ematch_unset_flags
// 地址：0x2ac2c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_unset_flags(int param_1,ushort param_2)

{
  *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) & ~param_2;
  return;
}
