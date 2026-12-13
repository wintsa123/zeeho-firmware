// 功能：功能未能确认；函数体调用了 FUN_001d3d68、FUN_001d4326。
// 名称：FUN_001d3af0
// 地址：0x1d3af0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001d3af0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001d3af0_1_002721d8;
  FUN_001d3d68(param_1);
  FUN_001d4326(param_1 + 1);
  FUN_001d2b7c(param_1);
  return param_1;
}
