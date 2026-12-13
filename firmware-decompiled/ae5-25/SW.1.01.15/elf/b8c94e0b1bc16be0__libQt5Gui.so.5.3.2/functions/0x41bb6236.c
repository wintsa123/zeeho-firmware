// 功能：功能未能确认；可见调用方 QMatrix4x4::determinant。
// 名称：FUN_41bb6236
// 地址：0x41bb6236
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bb6236(int param_1,double *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  double *pdVar4;

  pfVar3 = (float *)(param_1 + 0x10);
  do {
    pfVar1 = pfVar3 + -4;
    pdVar4 = param_2;
    do {
      pfVar2 = pfVar1;
      *pdVar4 = (double)*pfVar2;
      pdVar4 = pdVar4 + 1;
      pfVar1 = pfVar2 + 1;
    } while (pfVar2 + 1 != pfVar3);
    pfVar3 = pfVar2 + 5;
    param_2 = param_2 + 4;
  } while (pfVar3 != (float *)(param_1 + 0x50));
  return;
}
