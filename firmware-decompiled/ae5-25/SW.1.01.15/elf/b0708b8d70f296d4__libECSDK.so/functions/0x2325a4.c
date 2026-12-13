// 功能：返回表达式 *(int *)(param_2 + 0x30) == 0 的值。
// 名称：ec_GFp_simple_is_at_infinity
// 地址：0x2325a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool ec_GFp_simple_is_at_infinity(undefined4 param_1,int param_2)

{
  return *(int *)(param_2 + 0x30) == 0;
}
