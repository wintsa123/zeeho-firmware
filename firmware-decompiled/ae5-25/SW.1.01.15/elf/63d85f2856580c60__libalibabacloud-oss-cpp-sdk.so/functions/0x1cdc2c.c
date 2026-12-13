// 功能：功能未能确认；可见调用方 std::__uninitialized_copy::__uninit_copy。
// 名称：FUN_001cdc2c
// 地址：0x1cdc2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001cdc2c(int *param_1)

{
  *param_1 = *param_1 + 0x20;
  return param_1;
}
