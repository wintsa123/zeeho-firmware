// 功能：功能未能确认；可见对 SQRT 的调用。
// 名称：FUN_0006cbb0
// 地址：0x6cbb0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006cc18) */

void FUN_0006cbb0(int param_1,double *param_2)

{
  float *pfVar1;
  float *pfVar2;
  double *pdVar3;
  float fVar4;
  double dVar5;

  pdVar3 = param_2 + 3;
  pfVar1 = (float *)(param_1 + 0x940);
  do {
    dVar5 = 0.0;
    pfVar2 = pfVar1 + 0xa0;
    do {
      fVar4 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      dVar5 = dVar5 + (double)(fVar4 * fVar4);
    } while (pfVar1 != pfVar2);
    *param_2 = dVar5;
    *param_2 = SQRT(dVar5 / 160.0);
    param_2 = param_2 + 1;
    pfVar1 = pfVar2;
  } while (param_2 != pdVar3);
  return;
}
