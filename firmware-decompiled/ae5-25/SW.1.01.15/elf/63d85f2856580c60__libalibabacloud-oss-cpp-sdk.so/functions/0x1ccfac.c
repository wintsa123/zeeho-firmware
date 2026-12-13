// 功能：功能未能确认；可见调用方 std::__uninitialized_default_1::__uninit_default。
// 名称：FUN_001ccfac
// 地址：0x1ccfac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001ccfac(int *param_1)

{
  *param_1 = *param_1 + 0x28;
  if (*param_1 == param_1[2]) {
    FUN_001c8130(param_1,param_1[3] + 4);
    *param_1 = param_1[1];
  }
  return param_1;
}
