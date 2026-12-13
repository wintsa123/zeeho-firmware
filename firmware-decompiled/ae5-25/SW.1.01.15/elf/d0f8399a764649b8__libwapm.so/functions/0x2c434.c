// 功能：功能未能确认；可见对 sqrtf 的调用。
// 名称：FUN_0002c434
// 地址：0x2c434
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0002c434(int param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;

  pfVar2 = (float *)(param_1 + 0x628);
  pfVar1 = param_2 + 0x41;
  do {
    *param_2 = *param_2 / (*pfVar2 + 1e-10);
    fVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar3 = *pfVar1 / (fVar3 + 1e-10);
    *pfVar1 = fVar3;
    fVar3 = sqrtf(fVar3 * fVar3 + *param_2 * *param_2);
    if (*(float *)(param_1 + 0x5ccc) < fVar3) {
      fVar3 = *(float *)(param_1 + 0x5ccc) / (fVar3 + 1e-10);
      *param_2 = *param_2 * fVar3;
      *pfVar1 = *pfVar1 * fVar3;
    }
    *param_2 = *param_2 * *(float *)(param_1 + 0x5cc8);
    *pfVar1 = *pfVar1 * *(float *)(param_1 + 0x5cc8);
    param_2 = param_2 + 1;
    pfVar1 = pfVar1 + 1;
  } while (pfVar2 != (float *)(param_1 + 0x72c));
  return;
}
