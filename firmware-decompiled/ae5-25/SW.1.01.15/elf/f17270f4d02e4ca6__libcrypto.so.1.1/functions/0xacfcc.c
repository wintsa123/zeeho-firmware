// 功能：返回表达式 *(uint *)(param_1 + 0x1c) & param_2 的值。
// 名称：DH_test_flags
// 地址：0xacfcc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint DH_test_flags(int param_1,uint param_2)

{
  return *(uint *)(param_1 + 0x1c) & param_2;
}
