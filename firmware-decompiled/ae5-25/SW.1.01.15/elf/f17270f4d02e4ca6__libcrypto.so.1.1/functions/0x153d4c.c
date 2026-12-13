// 功能：返回表达式 *(int *)(param_1 + 0x18) != 0 的值。
// 名称：TS_TST_INFO_get_ordering
// 地址：0x153d4c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool TS_TST_INFO_get_ordering(int param_1)

{
  return *(int *)(param_1 + 0x18) != 0;
}
