// 功能：返回表达式 *(int *)(param_1 + 4) == 0 的值。
// 名称：BN_is_zero
// 地址：0x90870
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool BN_is_zero(int param_1)

{
  return *(int *)(param_1 + 4) == 0;
}
