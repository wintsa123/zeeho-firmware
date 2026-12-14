// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x150、0x1f8、0x2a0。
// 名称：FUN_002a0914
// 地址：0x2a0914
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002a0914(float *param_1,float *param_2,int param_3,int param_4,int param_5,int *param_6)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  uint uVar4;
  double *pdVar5;
  uint uVar6;
  double *pdVar7;
  double *pdVar8;
  float *pfVar9;
  double *pdVar10;
  double dVar11;

  pdVar2 = (double *)*param_6;
  pdVar5 = pdVar2 + 0xa8;
  pdVar7 = pdVar2 + 0x150;
  pdVar10 = pdVar2 + 0x1f8;
  pdVar8 = pdVar2 + 0x2a0;
  pdVar1 = pdVar2;
  pfVar9 = param_2;
  do {
    pdVar3 = pdVar1 + 1;
    dVar11 = (double)*param_1 * *pdVar1;
    if ((((param_4 != 1) && (dVar11 = dVar11 + (double)param_1[1] * pdVar1[0x54], param_4 != 2)) &&
        (dVar11 = dVar11 + (double)param_1[2] * *pdVar5, param_4 != 3)) &&
       (((((dVar11 = dVar11 + (double)param_1[3] * pdVar5[0x54], param_4 != 4 &&
           (dVar11 = dVar11 + (double)param_1[4] * *pdVar7, param_4 != 5)) &&
          ((dVar11 = dVar11 + (double)param_1[5] * pdVar7[0x54], param_4 != 6 &&
           ((dVar11 = dVar11 + (double)param_1[6] * *pdVar10, param_4 != 7 &&
            (dVar11 = dVar11 + (double)param_1[7] * pdVar10[0x54], param_4 != 8)))))) &&
         ((dVar11 = dVar11 + (double)param_1[8] * *pdVar8, param_4 != 9 &&
          ((((dVar11 = dVar11 + (double)param_1[9] * pdVar8[0x54], param_4 != 10 &&
             (dVar11 = dVar11 + (double)param_1[10] * pdVar1[0x348], param_4 != 0xb)) &&
            (dVar11 = dVar11 + (double)param_1[0xb] * pdVar1[0x39c], param_4 != 0xc)) &&
           ((dVar11 = dVar11 + (double)param_1[0xc] * pdVar1[0x3f0], param_4 != 0xd &&
            (dVar11 = dVar11 + (double)param_1[0xd] * pdVar1[0x444], param_4 != 0xe)))))))) &&
        (dVar11 = dVar11 + (double)param_1[0xe] * pdVar1[0x498], param_4 == 0x10)))) {
      dVar11 = dVar11 + (double)param_1[0xf] * pdVar1[0x4ec];
    }
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar7 + 1;
    pdVar10 = pdVar10 + 1;
    pdVar8 = pdVar8 + 1;
    *pfVar9 = (float)((double)*pfVar9 + dVar11);
    pfVar9 = pfVar9 + 1;
    pdVar1 = pdVar3;
  } while (pdVar3 != pdVar2 + 0x54);
  uVar6 = param_3 - 0x54;
  uVar4 = uVar6 & ~((int)uVar6 >> 0x20);
  if ((int)uVar6 < 0) {
    uVar4 = param_3 - 0x51;
  }
  param_2 = param_2 + uVar6;
  pdVar2 = (double *)param_6[param_4];
  param_4 = param_4 + ((int)uVar4 >> 2);
  pdVar5 = pdVar2 + 0xa8;
  pdVar7 = pdVar2 + 0x150;
  pdVar8 = pdVar2 + 0x1f8;
  pdVar10 = pdVar2 + 0x2a0;
  pdVar1 = pdVar2;
  do {
    pdVar3 = pdVar1 + 1;
    dVar11 = (double)param_1[param_4 + 1] * *pdVar1;
    if (((param_5 != 1) &&
        (dVar11 = dVar11 + (double)param_1[param_4 + 2] * pdVar1[0x54], param_5 != 2)) &&
       ((((dVar11 = dVar11 + (double)param_1[param_4 + 3] * *pdVar5, param_5 != 3 &&
          (((dVar11 = dVar11 + (double)param_1[param_4 + 4] * pdVar5[0x54], param_5 != 4 &&
            (dVar11 = dVar11 + (double)param_1[param_4 + 5] * *pdVar7, param_5 != 5)) &&
           (dVar11 = dVar11 + (double)param_1[param_4 + 6] * pdVar7[0x54], param_5 != 6)))) &&
         (((dVar11 = dVar11 + (double)param_1[param_4 + 7] * *pdVar8, param_5 != 7 &&
           (dVar11 = dVar11 + (double)param_1[param_4 + 8] * pdVar8[0x54], param_5 != 8)) &&
          (dVar11 = dVar11 + (double)param_1[param_4 + 9] * *pdVar10, param_5 != 9)))) &&
        (dVar11 = dVar11 + (double)param_1[param_4 + 10] * pdVar10[0x54], param_5 == 0xb)))) {
      dVar11 = dVar11 + (double)param_1[param_4 + 0xb] * pdVar1[0x348];
    }
    pdVar5 = pdVar5 + 1;
    pdVar7 = pdVar7 + 1;
    pdVar8 = pdVar8 + 1;
    pdVar10 = pdVar10 + 1;
    *param_2 = (float)((double)*param_2 + dVar11);
    param_2 = param_2 + 1;
    pdVar1 = pdVar3;
  } while (pdVar3 != pdVar2 + 0x54);
  return;
}
