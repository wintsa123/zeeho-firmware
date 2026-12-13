// 功能：返回表达式 *(int *)(param_1 + 0xa8) == 1 的值。
// 名称：FUN_000321f8
// 地址：0x321f8
// 组件：as_server
// 反编译器：Ghidra 12.2

bool FUN_000321f8(int param_1)

{
  return *(int *)(param_1 + 0xa8) == 1;
}
