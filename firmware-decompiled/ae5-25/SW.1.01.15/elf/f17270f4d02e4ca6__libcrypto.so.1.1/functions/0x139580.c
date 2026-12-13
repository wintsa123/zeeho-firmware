// 功能：返回表达式 *(uint *)(param_1 + 0x40) & param_2 的值。
// 名称：RSA_test_flags
// 地址：0x139580
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint RSA_test_flags(int param_1,uint param_2)

{
  return *(uint *)(param_1 + 0x40) & param_2;
}
