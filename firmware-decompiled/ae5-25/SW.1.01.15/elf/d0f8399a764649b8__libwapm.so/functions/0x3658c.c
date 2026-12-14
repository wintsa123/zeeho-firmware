// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003658c
// 地址：0x3658c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003658c(int param_1,int param_2,float *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;

  iVar1 = param_2 * 4;
  iVar11 = 0;
  pfVar3 = param_3 + param_2 * 2;
  pfVar5 = param_3 + param_2 * 2 + param_2;
  pfVar6 = param_3 + param_2;
  pfVar10 = param_3;
  while( true ) {
    if (param_2 <= iVar11) break;
    iVar11 = iVar11 + 2;
    fVar20 = *pfVar5;
    fVar19 = pfVar10[1] + pfVar6[1];
    fVar14 = pfVar10[1] - pfVar6[1];
    fVar12 = *pfVar3;
    fVar17 = *pfVar10 + *pfVar6;
    fVar15 = fVar12 + fVar20;
    fVar13 = *pfVar10 - *pfVar6;
    fVar16 = pfVar3[1] + pfVar5[1];
    fVar25 = pfVar3[1] - pfVar5[1];
    *pfVar10 = fVar17 + fVar15;
    pfVar10[1] = fVar19 + fVar16;
    fVar12 = fVar12 - fVar20;
    pfVar3[1] = fVar19 - fVar16;
    *pfVar3 = fVar17 - fVar15;
    *pfVar6 = fVar13 - fVar25;
    pfVar6[1] = fVar14 + fVar12;
    *pfVar5 = fVar13 + fVar25;
    pfVar5[1] = fVar14 - fVar12;
    pfVar3 = pfVar3 + 2;
    pfVar5 = pfVar5 + 2;
    pfVar6 = pfVar6 + 2;
    pfVar10 = pfVar10 + 2;
  }
  fVar20 = *(float *)(param_4 + 8);
  pfVar3 = param_3 + param_2 * 7;
  pfVar5 = param_3 + param_2 * 6;
  pfVar6 = param_3 + param_2 * 5;
  pfVar10 = param_3 + param_2 * 4;
  while( true ) {
    if (param_2 * 5 <= iVar1) break;
    iVar1 = iVar1 + 2;
    fVar15 = pfVar10[1] + pfVar6[1];
    fVar12 = pfVar10[1] - pfVar6[1];
    fVar13 = *pfVar10 + *pfVar6;
    fVar16 = *pfVar5 + *pfVar3;
    fVar18 = *pfVar10 - *pfVar6;
    fVar19 = pfVar5[1] + pfVar3[1];
    fVar25 = pfVar5[1] - pfVar3[1];
    fVar14 = *pfVar5 - *pfVar3;
    *pfVar10 = fVar13 + fVar16;
    fVar17 = fVar12 + fVar14;
    pfVar10[1] = fVar15 + fVar19;
    pfVar5[1] = fVar13 - fVar16;
    fVar16 = fVar18 - fVar25;
    *pfVar5 = fVar19 - fVar15;
    fVar18 = fVar18 + fVar25;
    pfVar6[1] = (fVar16 + fVar17) * fVar20;
    fVar14 = fVar14 - fVar12;
    *pfVar6 = (fVar16 - fVar17) * fVar20;
    *pfVar3 = (fVar14 - fVar18) * fVar20;
    pfVar3[1] = (fVar18 + fVar14) * fVar20;
    pfVar3 = pfVar3 + 2;
    pfVar5 = pfVar5 + 2;
    pfVar6 = pfVar6 + 2;
    pfVar10 = pfVar10 + 2;
  }
  iVar1 = param_2 * 0xc;
  iVar2 = param_2 * 0xd;
  iVar11 = param_2 * 9;
  iVar7 = param_2 * 8;
  iVar8 = param_4;
  for (iVar4 = iVar7; iVar4 < param_1; iVar4 = iVar4 + iVar7) {
    fVar25 = *(float *)(iVar8 + 0xc);
    fVar17 = *(float *)(param_4 + 0x10);
    fVar16 = *(float *)(param_4 + 0x14);
    fVar19 = *(float *)(iVar8 + 8);
    fVar15 = fVar17 - (fVar25 + fVar25) * fVar16;
    fVar20 = (fVar25 + fVar25) * fVar17 - fVar16;
    pfVar3 = param_3 + param_2 * 2 + iVar11;
    pfVar5 = param_3 + iVar4;
    iVar9 = iVar4;
    pfVar6 = param_3 + param_2 * 2 + iVar4;
    pfVar10 = param_3 + iVar11;
    while( true ) {
      if (iVar11 <= iVar9) break;
      iVar9 = iVar9 + 2;
      fVar12 = *pfVar3;
      fVar18 = pfVar5[1] + pfVar10[1];
      fVar24 = pfVar5[1] - pfVar10[1];
      fVar23 = *pfVar6;
      fVar26 = *pfVar5 + *pfVar10;
      fVar13 = fVar23 + fVar12;
      fVar27 = *pfVar5 - *pfVar10;
      fVar14 = pfVar6[1] + pfVar3[1];
      fVar22 = pfVar6[1] - pfVar3[1];
      *pfVar5 = fVar26 + fVar13;
      fVar21 = fVar18 - fVar14;
      pfVar5[1] = fVar18 + fVar14;
      fVar26 = fVar26 - fVar13;
      *pfVar6 = fVar19 * fVar26 - fVar25 * fVar21;
      fVar23 = fVar23 - fVar12;
      fVar12 = fVar24 + fVar23;
      pfVar6[1] = fVar25 * fVar26 + fVar19 * fVar21;
      fVar13 = fVar27 - fVar22;
      *pfVar10 = fVar17 * fVar13 - fVar16 * fVar12;
      fVar27 = fVar27 + fVar22;
      pfVar10[1] = fVar16 * fVar13 + fVar17 * fVar12;
      fVar24 = fVar24 - fVar23;
      *pfVar3 = fVar15 * fVar27 - fVar20 * fVar24;
      pfVar3[1] = fVar20 * fVar27 + fVar15 * fVar24;
      pfVar3 = pfVar3 + 2;
      pfVar5 = pfVar5 + 2;
      pfVar6 = pfVar6 + 2;
      pfVar10 = pfVar10 + 2;
    }
    fVar17 = *(float *)(param_4 + 0x18);
    fVar16 = *(float *)(param_4 + 0x1c);
    fVar15 = fVar17 - (fVar19 + fVar19) * fVar16;
    fVar20 = (fVar19 + fVar19) * fVar17 - fVar16;
    pfVar3 = param_3 + param_2 * 2 + iVar2;
    pfVar5 = param_3 + iVar1;
    iVar9 = iVar1;
    pfVar6 = param_3 + param_2 * 2 + iVar1;
    pfVar10 = param_3 + iVar2;
    while( true ) {
      if (iVar2 <= iVar9) break;
      iVar9 = iVar9 + 2;
      fVar13 = *pfVar3;
      fVar21 = pfVar5[1] + pfVar10[1];
      fVar12 = pfVar5[1] - pfVar10[1];
      fVar24 = *pfVar6;
      fVar26 = *pfVar5 + *pfVar10;
      fVar14 = fVar24 + fVar13;
      fVar27 = *pfVar5 - *pfVar10;
      fVar18 = pfVar6[1] + pfVar3[1];
      fVar23 = pfVar6[1] - pfVar3[1];
      *pfVar5 = fVar26 + fVar14;
      fVar22 = fVar21 - fVar18;
      pfVar5[1] = fVar21 + fVar18;
      fVar26 = fVar26 - fVar14;
      *pfVar6 = -fVar25 * fVar26 - fVar19 * fVar22;
      fVar24 = fVar24 - fVar13;
      fVar13 = fVar12 + fVar24;
      pfVar6[1] = fVar19 * fVar26 + -fVar25 * fVar22;
      fVar14 = fVar27 - fVar23;
      *pfVar10 = fVar17 * fVar14 - fVar16 * fVar13;
      fVar27 = fVar27 + fVar23;
      pfVar10[1] = fVar16 * fVar14 + fVar17 * fVar13;
      fVar12 = fVar12 - fVar24;
      *pfVar3 = fVar15 * fVar27 - fVar20 * fVar12;
      pfVar3[1] = fVar20 * fVar27 + fVar15 * fVar12;
      pfVar3 = pfVar3 + 2;
      pfVar5 = pfVar5 + 2;
      pfVar6 = pfVar6 + 2;
      pfVar10 = pfVar10 + 2;
    }
    iVar1 = iVar1 + iVar7;
    iVar2 = iVar2 + iVar7;
    param_4 = param_4 + 0x10;
    iVar11 = iVar11 + iVar7;
    iVar8 = iVar8 + 8;
  }
  return;
}
