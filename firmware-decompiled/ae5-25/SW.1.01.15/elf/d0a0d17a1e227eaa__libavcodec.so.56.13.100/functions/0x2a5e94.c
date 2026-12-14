// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002a5e94
// 地址：0x2a5e94
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002a5e94(float *param_1,float *param_2,double *param_3,int param_4,int param_5,int param_6,
                 int param_7,int *param_8)

{
  int iVar1;
  float *pfVar2;
  double *pdVar3;
  double *pdVar4;
  uint uVar5;
  int iVar6;
  double *pdVar7;
  float *pfVar8;
  float *pfVar9;
  double *pdVar10;
  double *pdVar11;
  float fVar12;
  double dVar13;
  double dVar14;

  iVar1 = FUN_003e7d00(0x80 - param_4,param_5);
  pdVar11 = (double *)*param_8;
  pdVar7 = pdVar11 + param_4;
  pdVar10 = pdVar7 + param_4;
  pdVar3 = pdVar10 + param_4 * 2;
  pfVar2 = param_2;
  pdVar4 = pdVar7;
  do {
    dVar13 = *pdVar11;
    pdVar11 = pdVar11 + 1;
    dVar13 = (double)*param_1 * dVar13;
    if ((((param_6 != 1) && (dVar13 = dVar13 + (double)param_1[1] * *pdVar4, param_6 != 2)) &&
        (dVar13 = dVar13 + (double)param_1[2] * *pdVar10, param_6 != 3)) &&
       (((((dVar13 = dVar13 + (double)param_1[3] * pdVar4[param_4 * 2], param_6 != 4 &&
           (dVar13 = dVar13 + (double)param_1[4] * *pdVar3, param_6 != 5)) &&
          ((dVar13 = dVar13 + (double)param_1[5] * pdVar4[param_4 * 4], param_6 != 6 &&
           ((dVar13 = dVar13 + (double)param_1[6] * pdVar3[param_4 * 2], param_6 != 7 &&
            (dVar13 = dVar13 + (double)param_1[7] * pdVar4[param_4 * 6], param_6 != 8)))))) &&
         ((dVar13 = dVar13 + (double)param_1[8] * pdVar3[param_4 * 4], param_6 != 9 &&
          ((((dVar13 = dVar13 + (double)param_1[9] * pdVar3[param_4 * 5], param_6 != 10 &&
             (dVar13 = dVar13 + (double)param_1[10] * pdVar3[param_4 * 6], param_6 != 0xb)) &&
            (dVar13 = dVar13 + (double)param_1[0xb] * pdVar4[param_4 * 10], param_6 != 0xc)) &&
           ((dVar13 = dVar13 + (double)param_1[0xc] * pdVar10[param_4 * 10], param_6 != 0xd &&
            (dVar13 = dVar13 + (double)param_1[0xd] * pdVar10[param_4 * 0xb], param_6 != 0xe))))))))
        && (dVar13 = dVar13 + (double)param_1[0xe] * pdVar3[param_4 * 10], param_6 == 0x10)))) {
      dVar13 = dVar13 + (double)param_1[0xf] * pdVar3[param_4 * 0xb];
    }
    pdVar4 = pdVar4 + 1;
    pdVar10 = pdVar10 + 1;
    pdVar3 = pdVar3 + 1;
    *pfVar2 = (float)((double)*pfVar2 + dVar13);
    pfVar2 = pfVar2 + 1;
  } while (pdVar11 != pdVar7);
  pdVar10 = (double *)param_8[param_6];
  iVar6 = param_6 + 1 + iVar1;
  pfVar2 = param_2 + (0x80 - param_4);
  pdVar3 = pdVar10 + param_4;
  pdVar7 = pdVar3 + param_4;
  pdVar4 = pdVar3;
  do {
    dVar13 = *pdVar10;
    pdVar10 = pdVar10 + 1;
    dVar13 = (double)param_1[iVar6] * dVar13;
    if (((param_7 != 1) && (dVar13 = dVar13 + (double)param_1[iVar6 + 1] * *pdVar4, param_7 != 2))
       && ((((dVar13 = dVar13 + (double)param_1[iVar6 + 2] * *pdVar7, param_7 != 3 &&
             (((dVar13 = dVar13 + (double)param_1[iVar6 + 3] * pdVar4[param_4 * 2], param_7 != 4 &&
               (dVar13 = dVar13 + (double)param_1[iVar6 + 4] * pdVar7[param_4 * 2], param_7 != 5))
              && (dVar13 = dVar13 + (double)param_1[iVar6 + 5] * pdVar4[param_4 * 4], param_7 != 6))
             )) && (((dVar13 = dVar13 + (double)param_1[iVar6 + 6] * pdVar7[param_4 * 4],
                     param_7 != 7 &&
                     (dVar13 = dVar13 + (double)param_1[iVar6 + 7] * pdVar7[param_4 * 5],
                     param_7 != 8)) &&
                    (dVar13 = dVar13 + (double)param_1[iVar6 + 8] * pdVar7[param_4 * 6],
                    param_7 != 9)))) &&
           (dVar13 = dVar13 + (double)param_1[iVar6 + 9] * pdVar4[param_4 * 8], param_7 == 0xb)))) {
      dVar13 = dVar13 + (double)param_1[iVar6 + 10] * pdVar7[param_4 * 8];
    }
    pdVar4 = pdVar4 + 1;
    pdVar7 = pdVar7 + 1;
    *pfVar2 = (float)((double)*pfVar2 + dVar13);
    pfVar2 = pfVar2 + 1;
  } while (pdVar3 != pdVar10);
  pfVar2 = param_1 + param_6;
  uVar5 = param_4 - 1;
  do {
    while( true ) {
      fVar12 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      uVar5 = uVar5 & 0x7f;
      dVar13 = (double)fVar12;
      if ((int)uVar5 < param_4) break;
      pfVar9 = param_2 + uVar5 + 1;
      pdVar4 = param_3;
      do {
        pfVar9 = pfVar9 + -1;
        dVar14 = *pdVar4;
        pdVar4 = pdVar4 + 1;
        *pfVar9 = (float)((double)*pfVar9 + dVar14 * dVar13);
      } while (pdVar4 != param_3 + param_4);
      uVar5 = uVar5 + param_5;
      if (pfVar2 == param_1 + iVar1 + param_6 + 1) {
        return;
      }
    }
    pfVar9 = param_2 + uVar5 + 1;
    pdVar4 = param_3;
    do {
      pfVar8 = pfVar9;
      pfVar9 = pfVar8 + -1;
      dVar14 = *pdVar4;
      pdVar4 = pdVar4 + 1;
      *pfVar9 = (float)((double)*pfVar9 + dVar13 * dVar14);
    } while (param_2 != pfVar9);
    if (param_4 - uVar5 != 1) {
      pdVar4 = param_3 + uVar5 + 1;
      pfVar9 = param_2 + 0x80;
      do {
        pfVar9 = pfVar9 + -1;
        dVar14 = *pdVar4;
        pdVar4 = pdVar4 + 1;
        *pfVar9 = (float)((double)*pfVar9 + dVar13 * dVar14);
      } while (pfVar9 != pfVar8 + (0x80 - (param_4 - uVar5)));
    }
    uVar5 = uVar5 + param_5;
  } while (pfVar2 != param_1 + iVar1 + param_6 + 1);
  return;
}
