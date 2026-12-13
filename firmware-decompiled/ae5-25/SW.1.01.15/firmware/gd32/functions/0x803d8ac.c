// 功能：功能未能确认。
// 名称：FUN_0803d8ac
// 地址：0x803d8ac
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803d8ac(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = param_1 + 2;
  param_1[1] = puVar1;
  param_1[2] = 0xffffffff;
  param_1[3] = puVar1;
  param_1[4] = puVar1;
  *param_1 = 0;
  return;
}
