// 功能：功能未能确认。
// 名称：FUN_00015d50
// 地址：0x15d50
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_00015d50(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = **(undefined4 **)*param_2;
  param_1[2] = param_4;
  *param_1 = param_3;
  param_1[1] = uVar1;
  return;
}
