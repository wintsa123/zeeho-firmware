// 功能：功能未能确认；可见对 VectorSignedToFloat 的调用。
// 名称：FUN_41b43140
// 地址：0x41b43140
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b43140(float param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint in_fpscr;
  float fVar2;

  fVar2 = (float)VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = FUN_41ad8038(fVar2 * param_1);
  fVar2 = (float)VectorSignedToFloat(param_2[1],(byte)(in_fpscr >> 0x16) & 3);
  *param_2 = uVar1;
  uVar1 = FUN_41ad8038(fVar2 * param_1);
  param_2[1] = uVar1;
  return param_2;
}
