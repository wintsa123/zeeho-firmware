// 功能：功能未能确认；可见调用方 QSimpleDrag::drop。
// 名称：FUN_41ade3e0
// 地址：0x41ade3e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ade3e0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_41ad8038(*param_2);
  uVar2 = FUN_41ad8038(param_2[1]);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return param_1;
}
