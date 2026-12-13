// 功能：功能未能确认；可见对 VectorSignedToFloat、floor 的调用。
// 名称：FUN_00015ff0
// 地址：0x15ff0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00015ff0(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint in_fpscr;
  double dVar2;
  double dVar3;
  double dVar4;

  uVar1 = 0;
  if (param_4 != 0) {
    if ((param_2 == 0) || (param_3 == 0)) {
      *param_1 = 0;
    }
    else {
      dVar2 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
      dVar4 = (double)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
      dVar3 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
      dVar2 = floor((dVar4 * dVar2) / dVar3 + 0.5);
      if ((2147483647.0 < dVar2) || (dVar2 < -2147483648.0)) {
        return 0;
      }
      *param_1 = (int)(longlong)dVar2;
    }
    uVar1 = 1;
  }
  return uVar1;
}
