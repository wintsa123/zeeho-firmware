// 功能：功能未能确认；函数体调用了 FUN_001cea42。
// 名称：FUN_001d31ac
// 地址：0x1d31ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001d31ac(undefined4 *param_1)

{
  *param_1 = &DAT_00272244;
  FUN_001cea42(param_1 + 4);
  FUN_001cea42(param_1 + 1);
  return param_1;
}
