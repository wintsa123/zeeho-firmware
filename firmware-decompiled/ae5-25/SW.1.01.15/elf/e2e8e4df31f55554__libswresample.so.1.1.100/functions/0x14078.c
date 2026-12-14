// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014078
// 地址：0x14078
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00014078(float *param_1,double *param_2,int param_3,int param_4,float *param_5)

{
  double *pdVar1;
  float *pfVar2;
  double *pdVar3;
  float *pfVar4;
  double *pdVar5;
  float *pfVar6;
  float *pfVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;

  pfVar7 = (float *)((int)param_5 + param_4 * -3);
  if (param_1 < pfVar7) {
    if (param_4 == 1) {
      pfVar2 = param_1;
      pfVar4 = (float *)((int)param_1 + 2);
      do {
        pdVar3 = (double *)((int)param_2 + param_3);
        dVar11 = *param_2;
        pdVar1 = (double *)((int)param_2 + param_3 * 2);
        pdVar5 = (double *)((int)param_2 + param_3 * 3);
        param_2 = (double *)((int)param_2 + param_3 * 4);
        dVar10 = *pdVar3;
        param_1 = pfVar2 + 1;
        dVar9 = *pdVar1;
        dVar8 = *pdVar5;
        *pfVar2 = (float)dVar11;
        *(float *)((int)pfVar2 + 1) = (float)dVar10;
        *pfVar4 = (float)dVar9;
        *(float *)((int)pfVar4 + 1) = (float)dVar8;
        pfVar2 = param_1;
        pfVar4 = pfVar4 + 1;
      } while (param_1 < pfVar7);
    }
    else {
      pfVar2 = (float *)(param_4 * 2 + (int)param_1);
      do {
        pdVar3 = (double *)((int)param_2 + param_3);
        dVar8 = *param_2;
        pdVar1 = (double *)((int)param_2 + param_3 * 3);
        pdVar5 = (double *)((int)param_2 + param_3 * 2);
        param_2 = (double *)((int)param_2 + param_3 * 4);
        dVar11 = *pdVar3;
        pfVar6 = (float *)((int)param_1 + param_4);
        dVar9 = *pdVar1;
        pfVar4 = (float *)((int)pfVar2 + param_4);
        dVar10 = *pdVar5;
        *param_1 = (float)dVar8;
        param_1 = param_1 + param_4;
        *pfVar6 = (float)dVar11;
        *pfVar2 = (float)dVar10;
        pfVar2 = pfVar2 + param_4;
        *pfVar4 = (float)dVar9;
      } while (param_1 < pfVar7);
    }
  }
  for (; param_1 < param_5; param_1 = (float *)((int)param_1 + param_4)) {
    dVar8 = *param_2;
    param_2 = (double *)((int)param_2 + param_3);
    *param_1 = (float)dVar8;
  }
  return;
}
