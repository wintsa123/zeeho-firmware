// 功能：功能未能确认；可见调用方 std::__uninitialized_copy::__uninit_copy。
// 名称：FUN_001fcbca
// 地址：0x1fcbca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001fcbca(int *param_1)

{
  *param_1 = *param_1 + 0x90;
  return param_1;
}
