// 功能：功能未能确认；可见对 VectorSignedToFloat 的调用。
// 名称：FUN_41b67048
// 地址：0x41b67048
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b67048(undefined4 *param_1,undefined4 *param_2)

{
  uint in_fpscr;
  undefined4 uVar1;

  uVar1 = VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
  *param_1 = uVar1;
  uVar1 = VectorSignedToFloat(param_2[1],(byte)(in_fpscr >> 0x16) & 3);
  param_1[1] = uVar1;
  return;
}
