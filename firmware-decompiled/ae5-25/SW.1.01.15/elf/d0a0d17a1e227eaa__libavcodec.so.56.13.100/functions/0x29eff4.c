// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_004b6f18、DAT_004b0f18，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0029eff4
// 地址：0x29eff4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0029eff4(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 int param_6,int param_7)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float *local_88;
  float *local_84;
  float *local_7c;
  float *local_48;

  pfVar14 = (float *)&DAT_004b6f18;
  pfVar17 = (float *)&DAT_004b0f18;
  iVar6 = param_6 >> 1;
  iVar11 = param_7 * (param_6 >> 3);
  iVar20 = iVar6;
  if (param_7 == 2) {
    iVar20 = param_6;
  }
  param_6 = param_6 >> 2;
  pfVar26 = (float *)(&DAT_004b6f18 + iVar20);
  pfVar22 = (float *)(&DAT_004b4f18 + iVar20);
  pfVar18 = (float *)(&DAT_004b2f18 + iVar20);
  pfVar27 = (float *)(&DAT_004b0f18 + iVar20);
  iVar3 = param_6 + -1 >> 1;
  pfVar16 = param_5 + iVar6 + 2;
  *param_5 = *param_2 * 6.1062266e-16 + *param_1 * 2.0 + *param_3 * -1.6653345e-16 + *param_4 * 0.0;
  param_5[1] = *param_2 * -0.0047176247 + *param_1 * -4.440892e-16 + *param_3 * -0.0028429052 +
               *param_4 * 1.9999924;
  if (param_7 == 1) {
    pfVar4 = param_3;
    pfVar10 = param_4;
    pfVar13 = param_1;
    pfVar23 = param_5 + 4;
    pfVar24 = param_2;
    pfVar14 = pfVar27;
    pfVar17 = pfVar22;
    pfVar1 = pfVar26;
    pfVar5 = (float *)&DAT_004b0f18;
    pfVar9 = (float *)&DAT_004b6f18;
    pfVar8 = pfVar16;
    pfVar15 = (float *)&DAT_004b2f18;
    pfVar21 = (float *)&DAT_004b4f18;
    local_88 = (float *)(&DAT_004b2f20 + iVar20);
    do {
      fVar35 = pfVar9[3];
      pfVar12 = pfVar13 + 2;
      fVar28 = pfVar9[2];
      pfVar25 = pfVar24 + 2;
      pfVar2 = pfVar4 + 2;
      pfVar7 = pfVar10 + 2;
      fVar30 = pfVar21[2];
      fVar29 = pfVar21[3];
      fVar32 = pfVar15[2];
      fVar31 = pfVar15[3];
      fVar34 = pfVar5[2];
      fVar33 = pfVar5[3];
      pfVar23[-2] = ((((((fVar28 * *pfVar12 - fVar35 * pfVar13[3]) + fVar30 * *pfVar25) -
                       fVar29 * pfVar24[3]) + fVar32 * *pfVar2) - fVar31 * pfVar4[3]) +
                    fVar34 * *pfVar7) - fVar33 * pfVar10[3];
      pfVar23[-1] = fVar35 * *pfVar12 + fVar28 * pfVar13[3] + fVar29 * *pfVar25 +
                    fVar30 * pfVar24[3] + fVar31 * *pfVar2 + fVar32 * pfVar4[3] + fVar33 * *pfVar7 +
                    fVar34 * pfVar10[3];
      fVar32 = *local_88;
      fVar28 = pfVar1[3];
      fVar35 = pfVar1[2];
      fVar30 = pfVar17[2];
      fVar29 = pfVar17[3];
      fVar31 = local_88[1];
      fVar34 = pfVar14[2];
      fVar33 = pfVar14[3];
      *pfVar8 = ((((((fVar35 * *pfVar12 - fVar28 * pfVar13[3]) + fVar30 * *pfVar25) -
                   fVar29 * pfVar24[3]) + fVar32 * *pfVar2) - fVar31 * pfVar4[3]) + fVar34 * *pfVar7
                ) - fVar33 * pfVar10[3];
      pfVar8[1] = fVar35 * pfVar13[3] + fVar28 * *pfVar12 + fVar29 * *pfVar25 + fVar30 * pfVar24[3]
                  + fVar31 * *pfVar2 + fVar32 * pfVar4[3] + fVar33 * *pfVar7 + fVar34 * pfVar10[3];
      pfVar4 = pfVar2;
      pfVar10 = pfVar7;
      pfVar13 = pfVar12;
      pfVar23 = pfVar23 + 2;
      pfVar24 = pfVar25;
      pfVar14 = pfVar14 + 2;
      pfVar17 = pfVar17 + 2;
      pfVar1 = pfVar1 + 2;
      pfVar5 = pfVar5 + 2;
      pfVar9 = pfVar9 + 2;
      pfVar8 = pfVar8 + 2;
      pfVar15 = pfVar15 + 2;
      pfVar21 = pfVar21 + 2;
      local_88 = local_88 + 2;
    } while (pfVar12 != param_1 + iVar3 * 2);
  }
  else {
    pfVar8 = (float *)&DAT_004b4f18;
    pfVar9 = (float *)&DAT_004b2f18;
    pfVar4 = param_3;
    pfVar10 = param_4;
    pfVar13 = param_1;
    pfVar23 = param_2;
    pfVar1 = pfVar18;
    pfVar5 = pfVar22;
    pfVar15 = pfVar26;
    local_48 = param_5 + 4;
    local_88 = pfVar27;
    pfVar21 = pfVar16;
    do {
      local_84 = pfVar21 + 2;
      local_88 = local_88 + param_7 * 2;
      pfVar17 = pfVar17 + param_7 * 2;
      pfVar15 = pfVar15 + param_7 * 2;
      pfVar14 = pfVar14 + param_7 * 2;
      pfVar8 = pfVar8 + param_7 * 2;
      pfVar9 = pfVar9 + param_7 * 2;
      pfVar5 = pfVar5 + param_7 * 2;
      pfVar1 = pfVar1 + param_7 * 2;
      fVar28 = pfVar14[1];
      pfVar7 = pfVar13 + 2;
      pfVar12 = pfVar23 + 2;
      pfVar24 = pfVar4 + 2;
      pfVar2 = pfVar10 + 2;
      fVar35 = *pfVar14;
      fVar30 = *pfVar8;
      fVar29 = pfVar8[1];
      fVar32 = *pfVar9;
      fVar31 = pfVar9[1];
      fVar34 = *pfVar17;
      fVar33 = pfVar17[1];
      local_48[-2] = ((((((fVar35 * *pfVar7 - fVar28 * pfVar13[3]) + fVar30 * *pfVar12) -
                        fVar29 * pfVar23[3]) + fVar32 * *pfVar24) - fVar31 * pfVar4[3]) +
                     fVar34 * *pfVar2) - fVar33 * pfVar10[3];
      local_48[-1] = fVar35 * pfVar13[3] + fVar28 * *pfVar7 + fVar29 * *pfVar12 +
                     fVar30 * pfVar23[3] + fVar31 * *pfVar24 + fVar32 * pfVar4[3] + fVar33 * *pfVar2
                     + fVar34 * pfVar10[3];
      fVar30 = *pfVar5;
      fVar28 = pfVar15[1];
      fVar35 = *pfVar15;
      fVar29 = pfVar5[1];
      fVar32 = *pfVar1;
      fVar31 = pfVar1[1];
      fVar34 = *local_88;
      fVar33 = local_88[1];
      *pfVar21 = ((((((fVar35 * *pfVar7 - fVar28 * pfVar13[3]) + fVar30 * *pfVar12) -
                    fVar29 * pfVar23[3]) + fVar32 * *pfVar24) - fVar31 * pfVar4[3]) +
                 fVar34 * *pfVar2) - fVar33 * pfVar10[3];
      pfVar21[1] = fVar35 * pfVar13[3] + fVar28 * *pfVar7 + fVar29 * *pfVar12 + fVar30 * pfVar23[3]
                   + fVar31 * *pfVar24 + fVar32 * pfVar4[3] + fVar33 * *pfVar2 + fVar34 * pfVar10[3]
      ;
      pfVar4 = pfVar24;
      pfVar10 = pfVar2;
      pfVar13 = pfVar7;
      pfVar23 = pfVar12;
      local_48 = local_48 + 2;
      pfVar21 = local_84;
    } while (pfVar7 != param_1 + iVar3 * 2);
  }
  iVar3 = iVar11 * 2 + 1;
  pfVar17 = param_5 + iVar6 + param_6 + 2;
  iVar20 = param_6 + -2 >> 1;
  iVar19 = iVar11 * 2 + param_7 * param_6 * 2;
  pfVar14 = param_5 + param_6 + 2;
  param_5[param_6] =
       (float)(&DAT_004b4f18)[iVar11 * 2] * param_2[1] +
       (float)(&DAT_004b6f18)[iVar11 * 2] * param_1[1] +
       (float)(&DAT_004b2f18)[iVar11 * 2] * param_3[1] +
       (float)(&DAT_004b0f18)[iVar11 * 2] * param_4[1];
  (param_5 + param_6)[1] =
       (float)(&DAT_004b4f18)[iVar3] * param_2[1] + (float)(&DAT_004b6f18)[iVar3] * param_1[1] +
       (float)(&DAT_004b2f18)[iVar3] * param_3[1] + (float)(&DAT_004b0f18)[iVar3] * param_4[1];
  param_5[iVar6 + param_6] =
       pfVar22[iVar11 * 2] * param_2[1] + pfVar26[iVar11 * 2] * param_1[1] +
       pfVar18[iVar11 * 2] * param_3[1] + pfVar27[iVar11 * 2] * param_4[1];
  iVar11 = iVar20 + 1;
  (param_5 + iVar6 + param_6)[1] =
       pfVar22[iVar3] * param_2[1] + pfVar26[iVar3] * param_1[1] + pfVar18[iVar3] * param_3[1] +
       pfVar27[iVar3] * param_4[1];
  if (param_7 == 1) {
    pfVar1 = param_1 + param_6;
    pfVar5 = param_2 + param_6;
    pfVar9 = param_3 + param_6;
    pfVar8 = param_4 + param_6;
    pfVar15 = pfVar17 + 2;
    pfVar18 = pfVar18 + iVar19;
    pfVar21 = (float *)(&DAT_004b2f18 + iVar19);
    pfVar4 = (float *)(&DAT_004b4f18 + iVar19);
    pfVar10 = (float *)(&DAT_004b6f18 + iVar19);
    pfVar22 = pfVar22 + iVar19;
    pfVar26 = pfVar26 + iVar19;
    local_88 = pfVar27 + iVar19;
    local_84 = (float *)(&DAT_004b0f18 + iVar19);
    do {
      fVar35 = *pfVar10;
      pfVar27 = pfVar15 + 2;
      fVar28 = pfVar10[1];
      fVar30 = *pfVar4;
      fVar29 = pfVar4[1];
      fVar32 = *pfVar21;
      fVar31 = pfVar21[1];
      fVar34 = *local_84;
      fVar33 = local_84[1];
      *pfVar14 = fVar35 * *pfVar1 + fVar28 * pfVar1[1] + fVar30 * *pfVar5 + fVar29 * pfVar5[1] +
                 fVar32 * *pfVar9 + fVar31 * pfVar9[1] + fVar34 * *pfVar8 + fVar33 * pfVar8[1];
      pfVar14[1] = ((((((fVar28 * *pfVar1 - fVar35 * pfVar1[1]) + fVar29 * *pfVar5) -
                      fVar30 * pfVar5[1]) + fVar31 * *pfVar9) - fVar32 * pfVar9[1]) +
                   fVar33 * *pfVar8) - fVar34 * pfVar8[1];
      fVar28 = pfVar26[1];
      fVar35 = *pfVar26;
      fVar30 = *pfVar22;
      fVar29 = pfVar22[1];
      fVar32 = *pfVar18;
      fVar31 = pfVar18[1];
      fVar34 = *local_88;
      fVar33 = local_88[1];
      pfVar15[-2] = fVar35 * *pfVar1 + fVar28 * pfVar1[1] + fVar30 * *pfVar5 + fVar29 * pfVar5[1] +
                    fVar32 * *pfVar9 + fVar31 * pfVar9[1] + fVar34 * *pfVar8 + fVar33 * pfVar8[1];
      pfVar15[-1] = ((((((fVar28 * *pfVar1 - fVar35 * pfVar1[1]) + fVar29 * *pfVar5) -
                       fVar30 * pfVar5[1]) + fVar31 * *pfVar9) - fVar32 * pfVar9[1]) +
                    fVar33 * *pfVar8) - fVar34 * pfVar8[1];
      pfVar1 = pfVar1 + -2;
      pfVar5 = pfVar5 + -2;
      pfVar9 = pfVar9 + -2;
      pfVar8 = pfVar8 + -2;
      pfVar15 = pfVar27;
      pfVar18 = pfVar18 + 2;
      pfVar21 = pfVar21 + 2;
      pfVar4 = pfVar4 + 2;
      pfVar10 = pfVar10 + 2;
      pfVar22 = pfVar22 + 2;
      pfVar26 = pfVar26 + 2;
      pfVar14 = pfVar14 + 2;
      local_88 = local_88 + 2;
      local_84 = local_84 + 2;
    } while (pfVar27 != pfVar17 + iVar11 * 2);
  }
  else {
    pfVar26 = pfVar26 + iVar19;
    pfVar22 = pfVar22 + iVar19;
    pfVar18 = pfVar18 + iVar19;
    pfVar27 = pfVar27 + iVar19;
    pfVar21 = (float *)(&DAT_004b4f18 + iVar19);
    local_88 = (float *)(&DAT_004b2f18 + iVar19);
    local_7c = (float *)(&DAT_004b0f18 + iVar19);
    pfVar1 = param_1 + param_6;
    pfVar5 = param_2 + param_6;
    pfVar9 = param_3 + param_6;
    pfVar8 = param_4 + param_6;
    pfVar15 = pfVar14 + 2;
    local_84 = (float *)(&DAT_004b6f18 + iVar19);
    do {
      pfVar4 = pfVar15 + 2;
      fVar28 = local_84[1];
      fVar35 = *local_84;
      fVar30 = *pfVar21;
      fVar29 = pfVar21[1];
      pfVar21 = pfVar21 + param_7 * 2;
      fVar32 = *local_88;
      fVar31 = local_88[1];
      local_88 = local_88 + param_7 * 2;
      fVar34 = *local_7c;
      fVar33 = local_7c[1];
      local_7c = local_7c + param_7 * 2;
      pfVar15[-2] = fVar28 * pfVar1[1] + fVar35 * *pfVar1 + fVar30 * *pfVar5 + fVar29 * pfVar5[1] +
                    fVar32 * *pfVar9 + fVar31 * pfVar9[1] + fVar34 * *pfVar8 + fVar33 * pfVar8[1];
      pfVar15[-1] = ((((((fVar28 * *pfVar1 - fVar35 * pfVar1[1]) + fVar29 * *pfVar5) -
                       fVar30 * pfVar5[1]) + fVar31 * *pfVar9) - fVar32 * pfVar9[1]) +
                    fVar33 * *pfVar8) - fVar34 * pfVar8[1];
      fVar35 = *pfVar26;
      fVar28 = pfVar26[1];
      pfVar26 = pfVar26 + param_7 * 2;
      fVar30 = *pfVar22;
      fVar29 = pfVar22[1];
      pfVar22 = pfVar22 + param_7 * 2;
      fVar32 = *pfVar18;
      fVar31 = pfVar18[1];
      pfVar18 = pfVar18 + param_7 * 2;
      fVar34 = *pfVar27;
      fVar33 = pfVar27[1];
      pfVar27 = pfVar27 + param_7 * 2;
      *pfVar17 = fVar28 * pfVar1[1] + fVar35 * *pfVar1 + fVar30 * *pfVar5 + fVar29 * pfVar5[1] +
                 fVar32 * *pfVar9 + fVar31 * pfVar9[1] + fVar34 * *pfVar8 + fVar33 * pfVar8[1];
      pfVar17[1] = ((((((fVar28 * *pfVar1 - fVar35 * pfVar1[1]) + fVar29 * *pfVar5) -
                      fVar30 * pfVar5[1]) + fVar31 * *pfVar9) - fVar32 * pfVar9[1]) +
                   fVar33 * *pfVar8) - fVar34 * pfVar8[1];
      pfVar1 = pfVar1 + -2;
      pfVar5 = pfVar5 + -2;
      pfVar9 = pfVar9 + -2;
      pfVar8 = pfVar8 + -2;
      pfVar15 = pfVar4;
      pfVar17 = pfVar17 + 2;
      local_84 = local_84 + param_7 * 2;
    } while (pfVar4 != pfVar14 + iVar11 * 2);
  }
  iVar20 = param_7 * 2 * (iVar20 + -1) + iVar19 + param_7 * 2;
  pfVar16[2] = (float)(&DAT_004b4f18)[iVar20] * *param_2 + (float)(&DAT_004b6f18)[iVar20] * *param_1
               + (float)(&DAT_004b2f18)[iVar20] * *param_3 +
               (float)(&DAT_004b0f18)[iVar20] * *param_4;
  pfVar16[3] = (float)(&DAT_004b4f1c)[iVar20] * *param_2 + (float)(&DAT_004b6f1c)[iVar20] * *param_1
               + (float)(&DAT_004b2f1c)[iVar20] * *param_3 +
               (float)(&DAT_004b0f1c)[iVar20] * *param_4;
  return;
}
