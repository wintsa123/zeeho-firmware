// 功能：功能未能确认；函数体调用了 FUN_000170b4。
// 名称：FUN_0001983c
// 地址：0x1983c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001983c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00019c78_1_0002e0cc;
  FUN_000170b4(param_1 + 1);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = param_1 + 8;
  param_1[0xb] = param_1 + 8;
  param_1[0xc] = 0;
  return param_1;
}
