// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x118。
// 名称：FUN_0029fec0
// 地址：0x29fec0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0029fec0(float *param_1,float *param_2,double *param_3,int param_4,int param_5,int *param_6
                 )

{
  double *pdVar1;
  double *pdVar2;
  float *pfVar3;
  uint uVar4;
  double *pdVar5;
  double *pdVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  double dVar10;
  double dVar11;

  pdVar5 = (double *)*param_6;
  pdVar1 = pdVar5 + 0x8c;
  pdVar2 = pdVar5;
  pfVar7 = param_2;
  do {
    pdVar6 = pdVar2 + 1;
    dVar10 = (double)*param_1 * *pdVar2;
    if ((((param_4 != 1) && (dVar10 = dVar10 + (double)param_1[1] * pdVar2[0x14], param_4 != 2)) &&
        (dVar10 = dVar10 + (double)param_1[2] * pdVar2[0x28], param_4 != 3)) &&
       (((((dVar10 = dVar10 + (double)param_1[3] * pdVar2[0x3c], param_4 != 4 &&
           (dVar10 = dVar10 + (double)param_1[4] * pdVar2[0x50], param_4 != 5)) &&
          ((dVar10 = dVar10 + (double)param_1[5] * pdVar2[100], param_4 != 6 &&
           ((dVar10 = dVar10 + (double)param_1[6] * pdVar2[0x78], param_4 != 7 &&
            (dVar10 = dVar10 + (double)param_1[7] * *pdVar1, param_4 != 8)))))) &&
         ((dVar10 = dVar10 + (double)param_1[8] * pdVar1[0x14], param_4 != 9 &&
          ((((dVar10 = dVar10 + (double)param_1[9] * pdVar1[0x28], param_4 != 10 &&
             (dVar10 = dVar10 + (double)param_1[10] * pdVar1[0x3c], param_4 != 0xb)) &&
            (dVar10 = dVar10 + (double)param_1[0xb] * pdVar1[0x50], param_4 != 0xc)) &&
           ((dVar10 = dVar10 + (double)param_1[0xc] * pdVar1[100], param_4 != 0xd &&
            (dVar10 = dVar10 + (double)param_1[0xd] * pdVar1[0x78], param_4 != 0xe)))))))) &&
        (dVar10 = dVar10 + (double)param_1[0xe] * pdVar2[0x118], param_4 == 0x10)))) {
      dVar10 = dVar10 + (double)param_1[0xf] * pdVar2[300];
    }
    pdVar1 = pdVar1 + 1;
    *pfVar7 = (float)((double)*pfVar7 + dVar10);
    pfVar7 = pfVar7 + 1;
    pdVar2 = pdVar6;
  } while (pdVar5 + 0x14 != pdVar6);
  pdVar1 = (double *)param_6[param_4];
  pfVar7 = param_2 + 0xc;
  pdVar5 = pdVar1 + 0x8c;
  pdVar2 = pdVar1;
  do {
    pdVar6 = pdVar2 + 1;
    dVar10 = (double)param_1[param_4 + 7] * *pdVar2;
    if (((param_5 != 1) &&
        (dVar10 = dVar10 + (double)param_1[param_4 + 8] * pdVar2[0x14], param_5 != 2)) &&
       ((((dVar10 = dVar10 + (double)param_1[param_4 + 9] * pdVar2[0x28], param_5 != 3 &&
          (((dVar10 = dVar10 + (double)param_1[param_4 + 10] * pdVar2[0x3c], param_5 != 4 &&
            (dVar10 = dVar10 + (double)param_1[param_4 + 0xb] * pdVar2[0x50], param_5 != 5)) &&
           (dVar10 = dVar10 + (double)param_1[param_4 + 0xc] * pdVar2[100], param_5 != 6)))) &&
         (((dVar10 = dVar10 + (double)param_1[param_4 + 0xd] * pdVar2[0x78], param_5 != 7 &&
           (dVar10 = dVar10 + (double)param_1[param_4 + 0xe] * *pdVar5, param_5 != 8)) &&
          (dVar10 = dVar10 + (double)param_1[param_4 + 0xf] * pdVar5[0x14], param_5 != 9)))) &&
        (dVar10 = dVar10 + (double)param_1[param_4 + 0x10] * pdVar5[0x28], param_5 == 0xb)))) {
      dVar10 = dVar10 + (double)param_1[param_4 + 0x11] * pdVar5[0x3c];
    }
    pdVar5 = pdVar5 + 1;
    *pfVar7 = (float)((double)*pfVar7 + dVar10);
    pfVar7 = pfVar7 + 1;
    pdVar2 = pdVar6;
  } while (pdVar6 != pdVar1 + 0x14);
  uVar4 = 0x13;
  pfVar7 = param_1 + param_4;
  do {
    while( true ) {
      fVar9 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      uVar4 = uVar4 & 0x1f;
      dVar10 = (double)fVar9;
      if (uVar4 < 0x14) break;
      pfVar3 = param_2 + uVar4 + 1;
      pdVar2 = param_3;
      do {
        pfVar3 = pfVar3 + -1;
        dVar11 = *pdVar2;
        pdVar2 = pdVar2 + 1;
        *pfVar3 = (float)((double)*pfVar3 + dVar11 * dVar10);
      } while (pfVar3 != param_2 + (uVar4 - 0x13));
      uVar4 = uVar4 + 2;
      if (pfVar7 == param_1 + param_4 + 7) {
        return;
      }
    }
    pfVar3 = param_2 + uVar4 + 1;
    pdVar2 = param_3;
    do {
      pfVar3 = pfVar3 + -1;
      dVar11 = *pdVar2;
      pdVar2 = pdVar2 + 1;
      *pfVar3 = (float)((double)*pfVar3 + dVar10 * dVar11);
    } while (pfVar3 != param_2);
    if (0x13 - uVar4 != 0) {
      pfVar3 = param_2 + 0x20;
      pdVar2 = param_3 + uVar4 + 1;
      pfVar8 = pfVar3 + -(0x13 - uVar4);
      do {
        pfVar3 = pfVar3 + -1;
        dVar11 = *pdVar2;
        pdVar2 = pdVar2 + 1;
        *pfVar3 = (float)((double)*pfVar3 + dVar10 * dVar11);
      } while (pfVar3 != pfVar8);
    }
    uVar4 = uVar4 + 2;
  } while (pfVar7 != param_1 + param_4 + 7);
  return;
}
