// 功能：功能未能确认；可见对 VectorSignedToFloat、SUB84 的调用。
// 名称：FUN_0006ce08
// 地址：0x6ce08
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0006ce08(int param_1)

{
  uint in_fpscr;
  undefined4 uVar1;
  double dVar2;

  if (*(char *)(param_1 + 4) != '\0') {
    dVar2 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3)
    ;
    return SUB84(*(double *)(param_1 + 0x10) / dVar2,0);
  }
  if (*(int *)(param_1 + 8) < 1) {
    uVar1 = 0;
  }
  else {
    dVar2 = (double)VectorSignedToFloat(*(int *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
    uVar1 = SUB84(*(double *)(param_1 + 0x10) / dVar2,0);
  }
  return uVar1;
}
