// 功能：返回表达式 (param_1[1] - *param_1 >> 4) * 0x38e38e39 的值。
// 名称：FUN_001fc8ae
// 地址：0x1fc8ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001fc8ae(int *param_1)

{
  return (param_1[1] - *param_1 >> 4) * 0x38e38e39;
}
