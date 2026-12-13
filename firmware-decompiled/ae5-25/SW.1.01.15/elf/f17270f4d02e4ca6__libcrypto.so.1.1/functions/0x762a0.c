// 功能：返回表达式 *param_1 + *(int *)(param_2 + 8) 的值。
// 名称：FUN_000762a0
// 地址：0x762a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000762a0(int *param_1,int param_2)

{
  return *param_1 + *(int *)(param_2 + 8);
}
