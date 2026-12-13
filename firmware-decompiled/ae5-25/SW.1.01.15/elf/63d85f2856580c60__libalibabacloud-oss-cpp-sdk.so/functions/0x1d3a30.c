// 功能：功能未能确认；函数体调用了 FUN_001d3d0a、FUN_001d42cc。
// 名称：FUN_001d3a30
// 地址：0x1d3a30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001d3a30(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001d3a30_1_002721fc;
  FUN_001d3d0a(param_1);
  FUN_001d42cc(param_1 + 1);
  FUN_001d2b7c(param_1);
  return param_1;
}
