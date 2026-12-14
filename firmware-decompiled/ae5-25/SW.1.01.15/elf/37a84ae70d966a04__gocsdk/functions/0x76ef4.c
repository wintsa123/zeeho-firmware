// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00076ef4
// 地址：0x76ef4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00076ef4(uint param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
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
  float fVar28;
  float fVar29;
  float fVar30;

  uVar1 = param_2 * 4;
  if (param_2 != 0) {
    uVar5 = 0;
    pfVar3 = (float *)(param_3 + (param_2 * 3 + 1) * 4);
    pfVar4 = (float *)(param_3 + 4);
    pfVar11 = (float *)(param_3 + param_2 * 8 + 4);
    pfVar12 = (float *)(param_3 + (param_2 + 1) * 4);
    do {
      uVar5 = uVar5 + 2;
      fVar13 = pfVar4[-1] + pfVar12[-1];
      fVar14 = pfVar11[-1] + pfVar3[-1];
      fVar16 = pfVar4[-1] - pfVar12[-1];
      fVar24 = pfVar11[-1] - pfVar3[-1];
      fVar15 = *pfVar4 + *pfVar12;
      fVar18 = *pfVar11 + *pfVar3;
      fVar22 = *pfVar4 - *pfVar12;
      fVar20 = *pfVar11 - *pfVar3;
      pfVar4[-1] = fVar13 + fVar14;
      *pfVar4 = fVar15 + fVar18;
      pfVar11[-1] = fVar13 - fVar14;
      *pfVar11 = fVar15 - fVar18;
      pfVar12[-1] = fVar16 - fVar20;
      *pfVar12 = fVar22 + fVar24;
      pfVar3[-1] = fVar16 + fVar20;
      *pfVar3 = fVar22 - fVar24;
      pfVar3 = pfVar3 + 2;
      pfVar4 = pfVar4 + 2;
      pfVar11 = pfVar11 + 2;
      pfVar12 = pfVar12 + 2;
    } while (uVar5 < param_2);
  }
  uVar5 = param_2 * 5;
  fVar13 = *(float *)(param_4 + 8);
  if (uVar1 < uVar5) {
    iVar2 = param_2 * 2 + 1;
    pfVar3 = (float *)(param_3 + (iVar2 + uVar1) * 4);
    pfVar4 = (float *)(param_3 + (param_2 * 5 + 1) * 4);
    uVar6 = uVar1;
    pfVar11 = (float *)(param_3 + (uVar1 + 1) * 4);
    pfVar12 = (float *)(param_3 + (param_2 * 5 + iVar2) * 4);
    do {
      uVar6 = uVar6 + 2;
      fVar20 = *pfVar3 - *pfVar12;
      fVar24 = pfVar3[-1] - pfVar12[-1];
      fVar25 = pfVar11[-1] - pfVar4[-1];
      fVar22 = *pfVar11 - *pfVar4;
      fVar16 = pfVar11[-1] + pfVar4[-1];
      fVar18 = pfVar3[-1] + pfVar12[-1];
      fVar14 = fVar25 - fVar20;
      fVar15 = fVar22 + fVar24;
      fVar20 = fVar20 + fVar25;
      fVar24 = fVar24 - fVar22;
      fVar22 = *pfVar3 + *pfVar12;
      fVar25 = *pfVar11 + *pfVar4;
      pfVar11[-1] = fVar16 + fVar18;
      *pfVar11 = fVar25 + fVar22;
      pfVar3[-1] = fVar22 - fVar25;
      *pfVar3 = fVar16 - fVar18;
      pfVar4[-1] = (fVar14 - fVar15) * fVar13;
      *pfVar4 = (fVar14 + fVar15) * fVar13;
      pfVar12[-1] = (fVar24 - fVar20) * fVar13;
      *pfVar12 = (fVar24 + fVar20) * fVar13;
      pfVar3 = pfVar3 + 2;
      pfVar4 = pfVar4 + 2;
      pfVar11 = pfVar11 + 2;
      pfVar12 = pfVar12 + 2;
    } while (uVar6 < uVar5);
  }
  uVar6 = param_2 * 8;
  if (uVar6 < param_1) {
    uVar10 = param_2 * 0xc;
    uVar7 = param_2 * 0xd;
    iVar9 = 0;
    iVar2 = param_4;
    while( true ) {
      fVar18 = *(float *)(param_4 + 0xc);
      uVar8 = uVar6 + param_2;
      fVar16 = *(float *)(iVar2 + 0x10);
      fVar15 = *(float *)(iVar2 + 0x14);
      fVar20 = *(float *)(param_4 + 8);
      fVar14 = fVar16 - (fVar18 + fVar18) * fVar15;
      fVar13 = fVar16 * (fVar18 + fVar18) - fVar15;
      if (uVar6 < uVar8) {
        pfVar3 = (float *)(param_3 + param_2 * 0x2c + 4 + iVar9);
        pfVar4 = (float *)(param_3 + param_2 * 0x20 + 4 + iVar9);
        pfVar11 = (float *)(param_3 + param_2 * 0x28 + 4 + iVar9);
        pfVar12 = (float *)(param_3 + param_2 * 0x24 + 4 + iVar9);
        do {
          uVar6 = uVar6 + 2;
          fVar22 = pfVar4[-1] + pfVar12[-1];
          fVar24 = pfVar11[-1] + pfVar3[-1];
          fVar17 = pfVar4[-1] - pfVar12[-1];
          fVar23 = pfVar11[-1] - pfVar3[-1];
          fVar25 = *pfVar4 + *pfVar12;
          fVar26 = *pfVar4 - *pfVar12;
          fVar21 = *pfVar11 - *pfVar3;
          fVar19 = *pfVar11 + *pfVar3;
          fVar30 = fVar22 - fVar24;
          fVar27 = fVar26 + fVar23;
          fVar28 = fVar17 - fVar21;
          fVar29 = fVar25 - fVar19;
          fVar26 = fVar26 - fVar23;
          fVar17 = fVar17 + fVar21;
          pfVar4[-1] = fVar22 + fVar24;
          *pfVar4 = fVar25 + fVar19;
          pfVar11[-1] = fVar20 * fVar30 - fVar18 * fVar29;
          *pfVar11 = fVar18 * fVar30 + fVar20 * fVar29;
          pfVar12[-1] = fVar16 * fVar28 - fVar15 * fVar27;
          *pfVar12 = fVar15 * fVar28 + fVar16 * fVar27;
          pfVar3[-1] = fVar14 * fVar17 - fVar13 * fVar26;
          *pfVar3 = fVar13 * fVar17 + fVar14 * fVar26;
          pfVar3 = pfVar3 + 2;
          pfVar4 = pfVar4 + 2;
          pfVar11 = pfVar11 + 2;
          pfVar12 = pfVar12 + 2;
        } while (uVar6 < uVar8);
      }
      fVar16 = *(float *)(iVar2 + 0x18);
      fVar15 = *(float *)(iVar2 + 0x1c);
      fVar14 = fVar16 - (fVar20 + fVar20) * fVar15;
      fVar13 = fVar16 * (fVar20 + fVar20) - fVar15;
      if (uVar10 < uVar7) {
        pfVar3 = (float *)(param_3 + param_2 * 0x3c + 4 + iVar9);
        pfVar4 = (float *)(param_3 + param_2 * 0x30 + 4 + iVar9);
        uVar6 = uVar10;
        pfVar11 = (float *)(param_3 + param_2 * 0x38 + 4 + iVar9);
        pfVar12 = (float *)(param_3 + param_2 * 0x34 + 4 + iVar9);
        do {
          uVar6 = uVar6 + 2;
          fVar22 = pfVar4[-1] + pfVar12[-1];
          fVar24 = pfVar11[-1] + pfVar3[-1];
          fVar17 = pfVar4[-1] - pfVar12[-1];
          fVar23 = pfVar11[-1] - pfVar3[-1];
          fVar25 = *pfVar4 + *pfVar12;
          fVar26 = *pfVar4 - *pfVar12;
          fVar21 = *pfVar11 - *pfVar3;
          fVar19 = *pfVar11 + *pfVar3;
          fVar30 = fVar22 - fVar24;
          fVar27 = fVar26 + fVar23;
          fVar28 = fVar17 - fVar21;
          fVar29 = fVar25 - fVar19;
          fVar26 = fVar26 - fVar23;
          fVar17 = fVar17 + fVar21;
          pfVar4[-1] = fVar22 + fVar24;
          *pfVar4 = fVar25 + fVar19;
          pfVar11[-1] = fVar30 * -fVar18 - fVar20 * fVar29;
          *pfVar11 = fVar20 * fVar30 + fVar29 * -fVar18;
          pfVar12[-1] = fVar16 * fVar28 - fVar15 * fVar27;
          *pfVar12 = fVar15 * fVar28 + fVar16 * fVar27;
          pfVar3[-1] = fVar14 * fVar17 - fVar13 * fVar26;
          *pfVar3 = fVar13 * fVar17 + fVar14 * fVar26;
          pfVar3 = pfVar3 + 2;
          pfVar4 = pfVar4 + 2;
          pfVar11 = pfVar11 + 2;
          pfVar12 = pfVar12 + 2;
        } while (uVar6 < uVar7);
      }
      uVar6 = uVar10 + uVar1;
      param_4 = param_4 + 8;
      iVar2 = iVar2 + 0x10;
      iVar9 = iVar9 + param_2 * 0x20;
      if (param_1 <= uVar6) break;
      uVar10 = uVar6 + uVar1;
      uVar7 = uVar6 + uVar5;
    }
  }
  return;
}
