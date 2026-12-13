// 功能：功能未能确认；函数体调用了 FUN_001d3cac、FUN_001d4272。
// 名称：FUN_001d3970
// 地址：0x1d3970
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001d3970(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001d3970_1_00272220;
  FUN_001d3cac(param_1);
  FUN_001d4272(param_1 + 1);
  FUN_001d2b7c(param_1);
  return param_1;
}
