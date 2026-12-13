// 功能：功能未能确认；函数体调用了 FUN_00071c3c、FUN_00073c70。
// 名称：FUN_00070154
// 地址：0x70154
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00070154(undefined4 *param_1)

{
  undefined4 uVar1;

  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &DAT_000af7c0;
  uVar1 = FUN_00071c3c();
  param_1[4] = uVar1;
  FUN_00073c70(param_1 + 5);
  return param_1;
}
