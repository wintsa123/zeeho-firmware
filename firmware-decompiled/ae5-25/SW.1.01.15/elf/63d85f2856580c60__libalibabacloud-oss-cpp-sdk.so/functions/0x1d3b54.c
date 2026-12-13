// 功能：功能未能确认；函数体调用了 FUN_001d2b4c、FUN_001d4356。
// 名称：FUN_001d3b54
// 地址：0x1d3b54
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001d3b54(undefined4 *param_1)

{
  FUN_001d2b4c(param_1);
  *param_1 = &PTR_FUN_001d3bb0_1_002721b4;
  FUN_001d4356(param_1 + 1);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  return param_1;
}
