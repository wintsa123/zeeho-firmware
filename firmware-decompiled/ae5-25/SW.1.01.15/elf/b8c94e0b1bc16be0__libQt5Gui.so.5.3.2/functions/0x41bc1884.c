// 功能：功能未能确认。
// 名称：FUN_41bc1884
// 地址：0x41bc1884
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bc1884(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)*param_2;
  param_1[2] = param_4;
  *param_1 = param_3;
  param_1[1] = uVar1;
  return;
}
