// 功能：实现 nl_join_groups：处理相关业务逻辑；读写参数对象字段。
// 名称：nl_join_groups
// 地址：0x1e388
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_join_groups(int param_1,uint param_2)

{
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | param_2;
  return;
}
