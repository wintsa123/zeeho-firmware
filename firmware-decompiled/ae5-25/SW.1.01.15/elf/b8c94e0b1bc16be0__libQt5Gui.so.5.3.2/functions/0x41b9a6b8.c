// 功能：功能未能确认；可见对 VectorFloatToSignedFixed 的调用。
// 名称：FUN_41b9a6b8
// 地址：0x41b9a6b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9a6b8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = VectorFloatToSignedFixed(*param_2,0x20,6);
  *param_1 = uVar1;
  uVar1 = VectorFloatToSignedFixed(param_2[1],0x20,6);
  param_1[1] = uVar1;
  return;
}
