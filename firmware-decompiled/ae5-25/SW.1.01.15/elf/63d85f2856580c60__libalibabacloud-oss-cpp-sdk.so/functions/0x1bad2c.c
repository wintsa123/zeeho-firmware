// 功能：功能未能确认；函数体调用了 FUN_001bc97e、FUN_001c3e74。
// 名称：FUN_001bad2c
// 地址：0x1bad2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001bad2c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001bad2c_1_00271f34;
  FUN_001bc97e(param_1 + 2);
  FUN_001c3e74(param_1);
  return param_1;
}
