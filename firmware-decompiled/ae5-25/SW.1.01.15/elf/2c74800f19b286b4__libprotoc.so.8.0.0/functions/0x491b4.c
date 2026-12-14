// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000491b4
// 地址：0x491b4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_000491b4(int param_1,int param_2,uint param_3,float *param_4)

{
  float *pfVar1;
  void *pvVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;

  iVar12 = (int)(param_3 - 1) / 2;
  iVar10 = param_2;
  if (param_2 < iVar12) {
    do {
      pfVar7 = (float *)(param_1 + iVar10 * 0x10);
      iVar8 = (iVar10 + 1) * 2;
      pfVar6 = (float *)(param_1 + (iVar10 + 1) * 0x20);
      iVar3 = iVar8 + -1;
      fVar14 = *pfVar6;
      pfVar1 = (float *)(param_1 + iVar3 * 0x10);
      fVar13 = *pfVar1;
      fVar5 = fVar14;
      if (fVar14 < fVar13) {
        fVar5 = fVar13;
        pfVar6 = pfVar1;
      }
      pvVar2 = (void *)pfVar7[1];
      iVar10 = iVar8;
      if (fVar14 < fVar13) {
        iVar10 = iVar3;
      }
      fVar14 = pfVar6[1];
      fVar13 = pfVar6[2];
      pfVar7[3] = pfVar6[3];
      *pfVar7 = fVar5;
      pfVar7[1] = fVar14;
      pfVar7[2] = fVar13;
      pfVar6[1] = 0.0;
      pfVar6[2] = 0.0;
      pfVar6[3] = 0.0;
      if (pvVar2 != (void *)0x0) {
        operator_delete(pvVar2);
      }
    } while (iVar10 < iVar12);
  }
  else {
    pfVar6 = (float *)(param_1 + param_2 * 0x10);
  }
  pfVar1 = pfVar6;
  if (((param_3 & 1) == 0) && (iVar10 == (int)(param_3 - 2) / 2)) {
    pvVar2 = (void *)pfVar6[1];
    iVar10 = iVar10 * 2 + 1;
    pfVar1 = (float *)(param_1 + iVar10 * 0x10);
    fVar13 = pfVar1[2];
    fVar5 = pfVar1[3];
    fVar14 = *pfVar1;
    pfVar6[1] = pfVar1[1];
    pfVar6[2] = fVar13;
    pfVar6[3] = fVar5;
    *pfVar6 = fVar14;
    pfVar1[1] = 0.0;
    pfVar1[2] = 0.0;
    pfVar1[3] = 0.0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
  }
  fVar5 = param_4[1];
  param_4[1] = 0.0;
  fVar13 = param_4[2];
  fVar15 = *param_4;
  pvVar2 = (void *)pfVar1[1];
  fVar14 = param_4[3];
  param_4[2] = 0.0;
  param_4[3] = 0.0;
  while (param_2 < iVar10) {
    iVar12 = (iVar10 + -1) / 2;
    pfVar6 = (float *)(param_1 + iVar12 * 0x10);
    pfVar1 = (float *)(param_1 + iVar10 * 0x10);
    if (fVar15 <= *pfVar6) break;
    fVar4 = pfVar6[1];
    fVar9 = pfVar6[2];
    fVar11 = pfVar6[3];
    *pfVar1 = *pfVar6;
    pfVar1[1] = fVar4;
    pfVar1[2] = fVar9;
    pfVar1[3] = fVar11;
    pfVar6[1] = 0.0;
    pfVar6[2] = 0.0;
    pfVar6[3] = 0.0;
    pfVar1 = pfVar6;
    iVar10 = iVar12;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
      pvVar2 = (void *)pfVar6[1];
    }
  }
  *pfVar1 = fVar15;
  pfVar1[1] = fVar5;
  pfVar1[2] = fVar13;
  pfVar1[3] = fVar14;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar2);
  return;
}
