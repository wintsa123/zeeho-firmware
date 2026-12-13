// 功能：返回表达式 *(int *)(param_1 + 0x24) != 0 的值。
// 名称：FUN_000253dc
// 地址：0x253dc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000253dc(int param_1)

{
  return *(int *)(param_1 + 0x24) != 0;
}
