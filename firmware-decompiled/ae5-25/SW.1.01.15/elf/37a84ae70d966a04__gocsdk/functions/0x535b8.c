// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000535b8
// 地址：0x535b8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000535b8(int param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;

  pfVar5 = *(float **)(param_1 + 0x38);
  fVar9 = 0.0;
  pfVar2 = pfVar5 + 3;
  do {
    fVar7 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar9 = fVar9 + fVar7;
  } while (pfVar2 != pfVar5 + 0x3c);
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) {
    return;
  }
  iVar6 = 4;
  iVar1 = 0;
  do {
    fVar8 = *pfVar5;
    fVar7 = *param_2;
    param_2 = param_2 + 1;
    if ((0.0 < fVar8 && fVar7 < fVar8) &&
       ((*(char *)(param_1 + 0x5c) != '\0' ||
        (fVar8 < (fVar9 / 57.0) * *(float *)(*(int *)(param_1 + 0x40) + iVar1))))) {
      fVar7 = fVar8 - (fVar8 - fVar7) * *(float *)(param_1 + 0x44);
      pfVar4 = (float *)(*(int *)(param_1 + 0x34) + iVar6);
      pfVar2 = (float *)(*(int *)(param_1 + 0x34) + iVar1 * 2);
      fVar8 = fVar7 / fVar8;
      *pfVar2 = *pfVar2 * fVar8;
      *pfVar4 = *pfVar4 * fVar8;
      *pfVar5 = fVar7;
    }
    iVar1 = iVar1 + 4;
    iVar6 = iVar6 + 8;
    pfVar5 = pfVar5 + 1;
  } while (iVar1 != iVar3 * 4);
  return;
}
