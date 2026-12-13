// 功能：功能未能确认；可见调用方 QTextBlock::textDirection。
// 名称：FUN_41b2766e
// 地址：0x41b2766e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b2766e(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_41b27636(*param_1,param_1[1]);
  param_1[1] = uVar1;
  return param_1;
}
