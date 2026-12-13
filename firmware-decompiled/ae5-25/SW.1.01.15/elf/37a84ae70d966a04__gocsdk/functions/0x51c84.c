// 功能：功能未能确认；函数体调用了 FUN_000524fc。
// 名称：FUN_00051c84
// 地址：0x51c84
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00051c84(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = &PTR___cxa_pure_virtual_000af580;
  FUN_000524fc(param_1 + 1);
  param_1[7] = param_3;
  *param_1 = &PTR_LAB_000af5a0;
  param_1[1] = &PTR_LAB_000af5d4;
  return param_1;
}
