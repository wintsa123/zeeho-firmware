// 功能：功能未能确认；函数体调用了 FUN_001d478e。
// 名称：FUN_001d461e
// 地址：0x1d461e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d461e(int *param_1,undefined4 param_2)

{
  FUN_001d478e(param_1,param_1[0xc] + 1);
  *(undefined4 *)(param_1[0xc] * 4 + *param_1) = param_2;
  param_1[0xc] = param_1[0xc] + 1;
  return;
}
