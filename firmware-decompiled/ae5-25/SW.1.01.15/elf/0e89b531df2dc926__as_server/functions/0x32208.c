// 功能：返回表达式 *(int *)(param_1 + 0xa8) == 2 的值。
// 名称：FUN_00032208
// 地址：0x32208
// 组件：as_server
// 反编译器：Ghidra 12.2

bool FUN_00032208(int param_1)

{
  return *(int *)(param_1 + 0xa8) == 2;
}
