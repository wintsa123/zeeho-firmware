// 功能：返回表达式 *(int *)(param_1 + 0xc) != 0 的值。
// 名称：BN_is_negative
// 地址：0x909e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool BN_is_negative(int param_1)

{
  return *(int *)(param_1 + 0xc) != 0;
}
