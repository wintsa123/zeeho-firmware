// 功能：功能未能确认；函数体调用了 FUN_001d2aac。
// 名称：FUN_001d315c
// 地址：0x1d315c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001d315c(undefined4 *param_1)

{
  *param_1 = &DAT_00272244;
  FUN_001d2aac(param_1 + 1);
  FUN_001d2aac(param_1 + 4);
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return param_1;
}
