// 功能：返回表达式 *(int *)(param_1 + 4) == *(int *)(param_1 + 8) 的值。
// 名称：FUN_001d2b06
// 地址：0x1d2b06
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001d2b06(int param_1)

{
  return *(int *)(param_1 + 4) == *(int *)(param_1 + 8);
}
