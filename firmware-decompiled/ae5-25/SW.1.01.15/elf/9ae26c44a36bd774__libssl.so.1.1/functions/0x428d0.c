// 功能：返回表达式 *(int *)(param_1 + 0x2c) == 1 的值。
// 名称：FUN_000428d0
// 地址：0x428d0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000428d0(int param_1)

{
  return *(int *)(param_1 + 0x2c) == 1;
}
