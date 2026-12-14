// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002a0280
// 地址：0x2a0280
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002a0280(float *param_1,float *param_2,double *param_3,int param_4,int param_5,int *param_6
                 )

{
  int iVar1;
  float *pfVar2;
  double *pdVar3;
  uint uVar4;
  double *pdVar5;
  double *pdVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;

  pdVar5 = (double *)*param_6;
  pfVar2 = param_2;
  pdVar3 = pdVar5;
  do {
    pdVar6 = pdVar3 + 1;
    dVar8 = (double)*param_1 * *pdVar3;
    if (((((param_4 != 1) && (dVar8 = dVar8 + (double)param_1[1] * pdVar3[10], param_4 != 2)) &&
         (dVar8 = dVar8 + (double)param_1[2] * pdVar3[0x14], param_4 != 3)) &&
        ((dVar8 = dVar8 + (double)param_1[3] * pdVar3[0x1e], param_4 != 4 &&
         (dVar8 = dVar8 + (double)param_1[4] * pdVar3[0x28], param_4 != 5)))) &&
       ((((dVar8 = dVar8 + (double)param_1[5] * pdVar3[0x32], param_4 != 6 &&
          ((dVar8 = dVar8 + (double)param_1[6] * pdVar3[0x3c], param_4 != 7 &&
           (dVar8 = dVar8 + (double)param_1[7] * pdVar3[0x46], param_4 != 8)))) &&
         (dVar8 = dVar8 + (double)param_1[8] * pdVar3[0x50], param_4 != 9)) &&
        ((((dVar8 = dVar8 + (double)param_1[9] * pdVar3[0x5a], param_4 != 10 &&
           (dVar8 = dVar8 + (double)param_1[10] * pdVar3[100], param_4 != 0xb)) &&
          (dVar8 = dVar8 + (double)param_1[0xb] * pdVar3[0x6e], param_4 != 0xc)) &&
         (((dVar8 = dVar8 + (double)param_1[0xc] * pdVar3[0x78], param_4 != 0xd &&
           (dVar8 = dVar8 + (double)param_1[0xd] * pdVar3[0x82], param_4 != 0xe)) &&
          (dVar8 = dVar8 + (double)param_1[0xe] * pdVar3[0x8c], param_4 == 0x10)))))))) {
      dVar8 = dVar8 + (double)param_1[0xf] * pdVar3[0x96];
    }
    *pfVar2 = (float)((double)*pfVar2 + dVar8);
    pfVar2 = pfVar2 + 1;
    pdVar3 = pdVar6;
  } while (pdVar6 != pdVar5 + 10);
  pdVar5 = (double *)param_6[param_4];
  pfVar2 = param_2 + 6;
  pdVar3 = pdVar5;
  do {
    pdVar6 = pdVar3 + 1;
    dVar8 = (double)param_1[param_4 + 4] * *pdVar3;
    if (((((param_5 != 1) &&
          (dVar8 = dVar8 + (double)param_1[param_4 + 5] * pdVar3[10], param_5 != 2)) &&
         ((dVar8 = dVar8 + (double)param_1[param_4 + 6] * pdVar3[0x14], param_5 != 3 &&
          (((dVar8 = dVar8 + (double)param_1[param_4 + 7] * pdVar3[0x1e], param_5 != 4 &&
            (dVar8 = dVar8 + (double)param_1[param_4 + 8] * pdVar3[0x28], param_5 != 5)) &&
           (dVar8 = dVar8 + (double)param_1[param_4 + 9] * pdVar3[0x32], param_5 != 6)))))) &&
        ((dVar8 = dVar8 + (double)param_1[param_4 + 10] * pdVar3[0x3c], param_5 != 7 &&
         (dVar8 = dVar8 + (double)param_1[param_4 + 0xb] * pdVar3[0x46], param_5 != 8)))) &&
       ((dVar8 = dVar8 + (double)param_1[param_4 + 0xc] * pdVar3[0x50], param_5 != 9 &&
        (dVar8 = dVar8 + (double)param_1[param_4 + 0xd] * pdVar3[0x5a], param_5 == 0xb)))) {
      dVar8 = dVar8 + (double)param_1[param_4 + 0xe] * pdVar3[100];
    }
    *pfVar2 = (float)((double)*pfVar2 + dVar8);
    pfVar2 = pfVar2 + 1;
    pdVar3 = pdVar6;
  } while (pdVar6 != pdVar5 + 10);
  dVar8 = *param_3;
  pfVar2 = param_1 + param_4;
  uVar4 = 9;
  do {
    uVar4 = uVar4 & 0xf;
    fVar7 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    if (uVar4 < 10) {
      dVar9 = (double)fVar7;
      param_2[uVar4] = (float)((double)param_2[uVar4] + dVar9 * dVar8);
      if (((uVar4 == 0) ||
          (param_2[uVar4 - 1] = (float)((double)param_2[uVar4 - 1] + dVar9 * param_3[1]), uVar4 == 1
          )) || ((param_2[uVar4 - 2] = (float)((double)param_2[uVar4 - 2] + dVar9 * param_3[2]),
                 uVar4 == 2 ||
                 (param_2[uVar4 - 3] = (float)((double)param_2[uVar4 - 3] + dVar9 * param_3[3]),
                 uVar4 == 3)))) {
        iVar1 = 9 - uVar4;
      }
      else {
        param_2[uVar4 - 4] = (float)((double)param_2[uVar4 - 4] + dVar9 * param_3[4]);
        if ((((uVar4 != 4) &&
             (param_2[uVar4 - 5] = (float)((double)param_2[uVar4 - 5] + dVar9 * param_3[5]),
             uVar4 != 5)) &&
            (param_2[uVar4 - 6] = (float)((double)param_2[uVar4 - 6] + dVar9 * param_3[6]),
            uVar4 != 6)) &&
           ((param_2[uVar4 - 7] = (float)((double)param_2[uVar4 - 7] + dVar9 * param_3[7]),
            uVar4 != 7 &&
            (param_2[uVar4 - 8] = (float)((double)param_2[uVar4 - 8] + dVar9 * param_3[8]),
            uVar4 != 8)))) {
          *param_2 = (float)((double)*param_2 + dVar9 * param_3[9]);
        }
        iVar1 = 9 - uVar4;
        if (iVar1 == 0) goto joined_r0x002a06b4;
      }
      pdVar3 = param_3 + uVar4 + 1;
      param_2[0xf] = (float)((double)param_2[0xf] + dVar9 * *pdVar3);
      if ((1 < iVar1) &&
         (param_2[0xe] = (float)((double)param_2[0xe] + dVar9 * pdVar3[1]), iVar1 != 2)) {
        dVar11 = pdVar3[3];
        param_2[0xd] = (float)((double)param_2[0xd] + dVar9 * pdVar3[2]);
        param_2[0xc] = (float)((double)param_2[0xc] + dVar9 * dVar11);
        if (iVar1 != 4) {
          dVar11 = pdVar3[5];
          param_2[0xb] = (float)((double)param_2[0xb] + dVar9 * pdVar3[4]);
          param_2[10] = (float)((double)param_2[10] + dVar9 * dVar11);
          if (iVar1 != 6) {
            dVar11 = pdVar3[7];
            param_2[9] = (float)((double)param_2[9] + dVar9 * pdVar3[6]);
            param_2[8] = (float)((double)param_2[8] + dVar9 * dVar11);
          }
        }
      }
    }
    else {
      dVar9 = (double)fVar7;
      dVar18 = param_3[1];
      dVar17 = param_3[2];
      dVar16 = param_3[3];
      dVar15 = param_3[4];
      dVar14 = param_3[5];
      dVar13 = param_3[6];
      dVar12 = param_3[7];
      dVar10 = param_3[8];
      dVar11 = param_3[9];
      param_2[uVar4] = (float)((double)param_2[uVar4] + dVar9 * dVar8);
      param_2[uVar4 - 1] = (float)((double)param_2[uVar4 - 1] + dVar9 * dVar18);
      param_2[uVar4 - 2] = (float)((double)param_2[uVar4 - 2] + dVar9 * dVar17);
      param_2[uVar4 - 3] = (float)((double)param_2[uVar4 - 3] + dVar9 * dVar16);
      param_2[uVar4 - 4] = (float)((double)param_2[uVar4 - 4] + dVar9 * dVar15);
      param_2[uVar4 - 5] = (float)((double)param_2[uVar4 - 5] + dVar9 * dVar14);
      param_2[uVar4 - 6] = (float)((double)param_2[uVar4 - 6] + dVar9 * dVar13);
      param_2[uVar4 - 7] = (float)((double)param_2[uVar4 - 7] + dVar9 * dVar12);
      param_2[uVar4 - 8] = (float)((double)param_2[uVar4 - 8] + dVar9 * dVar10);
      param_2[uVar4 - 9] = (float)((double)param_2[uVar4 - 9] + dVar9 * dVar11);
    }
joined_r0x002a06b4:
    uVar4 = uVar4 + 2;
    if (pfVar2 == param_1 + param_4 + 4) {
      return;
    }
  } while( true );
}
