// 功能：功能未能确认；可见对 VectorSignedToFloat 的调用。
// 名称：FUN_00070500
// 地址：0x70500
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00070500(undefined4 param_1,undefined4 param_2)

{
  uint in_fpscr;
  undefined8 uVar1;

  uVar1 = VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  FUN_0007012c((int)uVar1,param_1,param_2);
  return;
}
