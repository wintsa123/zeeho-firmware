// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013f98
// 地址：0x13f98
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00013f98(double *param_1,float *param_2,int param_3,int param_4,double *param_5)

{
  float *pfVar1;
  double *pdVar2;
  float *pfVar3;
  double *pdVar4;
  float *pfVar5;
  double *pdVar6;
  double *pdVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;

  pdVar7 = (double *)((int)param_5 + param_4 * -3);
  if (param_1 < pdVar7) {
    if (param_3 == 1) {
      pfVar5 = (float *)((int)param_2 + 2);
      do {
        fVar8 = *param_2;
        pfVar3 = (float *)((int)param_2 + 1);
        pfVar1 = (float *)((int)pfVar5 + 1);
        pdVar6 = (double *)((int)param_1 + param_4);
        fVar10 = *pfVar5;
        param_2 = param_2 + 1;
        pfVar5 = pfVar5 + 1;
        fVar11 = *pfVar1;
        pdVar2 = (double *)(param_4 * 3 + (int)param_1);
        fVar9 = *pfVar3;
        pdVar4 = (double *)((int)param_1 + param_4 * 2);
        *param_1 = (double)fVar8;
        param_1 = (double *)((int)param_1 + param_4 * 4);
        *pdVar6 = (double)fVar9;
        *pdVar4 = (double)fVar10;
        *pdVar2 = (double)fVar11;
      } while (param_1 < pdVar7);
    }
    else {
      pfVar5 = (float *)((int)param_2 + param_3 * 2);
      do {
        fVar8 = *param_2;
        pfVar1 = (float *)((int)param_2 + param_3);
        param_2 = param_2 + param_3;
        fVar9 = *pfVar1;
        fVar11 = *(float *)((int)pfVar5 + param_3);
        pdVar4 = (double *)((int)param_1 + param_4 * 2);
        fVar10 = *pfVar5;
        pfVar5 = pfVar5 + param_3;
        *param_1 = (double)fVar8;
        *(double *)((int)param_1 + param_4) = (double)fVar9;
        pdVar2 = (double *)(param_4 * 3 + (int)param_1);
        param_1 = (double *)((int)param_1 + param_4 * 4);
        *pdVar4 = (double)fVar10;
        *pdVar2 = (double)fVar11;
      } while (param_1 < pdVar7);
    }
  }
  for (; param_1 < param_5; param_1 = (double *)((int)param_1 + param_4)) {
    fVar8 = *param_2;
    param_2 = (float *)((int)param_2 + param_3);
    *param_1 = (double)fVar8;
  }
  return;
}
