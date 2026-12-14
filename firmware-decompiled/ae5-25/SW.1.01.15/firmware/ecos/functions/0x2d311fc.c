// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c066，操作全局量 LAB_ram_02d3147c、DAT_ram_02e86680，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d311fc
// 地址：0x2d311fc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d311fc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                     short param_7,int param_8,int param_9,int param_10,int param_11)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;

  iVar19 = (int)param_7;
  if ((param_6 == 0) && (iVar19 == 0)) {
    if (param_2 != param_1) {
      param_5 = param_5 << 2;
LAB_ram_02d3147c:
      FUN_ram_02e6c066(param_1,param_2,param_5);
      return;
    }
  }
  else {
    uVar6 = param_3 * (uint)(0xe < param_3) | (uint)(param_3 < 0xf) * 0xf;
    uVar11 = param_4 * (uint)(0xe < param_4) | (uint)(param_4 < 0xf) * 0xf;
    iVar15 = param_8 * 6;
    sVar1 = *(short *)(&DAT_ram_02e86680 + iVar15);
    sVar2 = *(short *)(&DAT_ram_02e86682 + iVar15);
    sVar3 = *(short *)(&DAT_ram_02e86684 + iVar15);
    iVar15 = param_9 * 6;
    iVar23 = (int)(short)(iVar19 * *(short *)(&DAT_ram_02e86680 + iVar15) + 0x4000 >> 0xf);
    iVar24 = (int)(short)(iVar19 * *(short *)(&DAT_ram_02e86682 + iVar15) + 0x4000 >> 0xf);
    iVar10 = uVar11 * -4;
    iVar15 = (int)(short)(iVar19 * *(short *)(&DAT_ram_02e86684 + iVar15) + 0x4000 >> 0xf);
    if ((param_6 == iVar19) && ((uVar6 == uVar11 && (param_8 == param_9)))) {
      param_11 = 0;
    }
    uVar13 = *(uint *)(param_2 + iVar10);
    puVar18 = (uint *)(param_2 + uVar6 * -4);
    uVar6 = *(uint *)(param_2 + iVar10 + -8);
    uVar22 = *(uint *)(param_2 + iVar10 + 4);
    uVar25 = *(uint *)(param_2 + iVar10 + -4);
    for (iVar17 = 0; uVar5 = uVar13, iVar17 < param_11; iVar17 = iVar17 + 1) {
      uVar7 = ((uint *)(param_2 + iVar10))[iVar17 + 2];
      iVar8 = (int)*(short *)(param_10 + iVar17 * 2);
      sVar4 = (short)(iVar8 * iVar8 >> 0xf);
      iVar12 = (int)(short)(0x7fff - sVar4);
      iVar8 = (int)sVar4;
      iVar16 = (int)(short)(iVar12 * (short)(param_6 * sVar1 + 0x4000 >> 0xf) >> 0xf);
      iVar9 = (int)(short)(iVar8 * iVar15 >> 0xf);
      uVar13 = puVar18[1] + puVar18[-1];
      iVar21 = (int)(short)(iVar12 * (short)(param_6 * sVar2 + 0x4000 >> 0xf) >> 0xf);
      iVar12 = (int)(short)(iVar12 * (short)(param_6 * sVar3 + 0x4000 >> 0xf) >> 0xf);
      iVar20 = (int)(short)(iVar8 * iVar23 >> 0xf);
      iVar8 = (int)(short)(iVar8 * iVar24 >> 0xf);
      uVar6 = uVar7 + uVar6;
      iVar8 = ((int)(iVar21 * (uVar13 & 0xffff)) >> 0xf) + iVar21 * ((int)uVar13 >> 0x10) * 2 +
              ((int)(iVar16 * (*puVar18 & 0xffff)) >> 0xf) + iVar16 * ((int)*puVar18 >> 0x10) * 2 +
              *(int *)(param_2 + iVar17 * 4) +
              ((int)((puVar18[-2] + puVar18[2] & 0xffff) * iVar12) >> 0xf) +
              iVar12 * ((int)(puVar18[-2] + puVar18[2]) >> 0x10) * 2 +
              ((int)(iVar20 * (uVar5 & 0xffff)) >> 0xf) + iVar20 * ((int)uVar5 >> 0x10) * 2 +
              ((int)(iVar8 * (uVar22 + uVar25 & 0xffff)) >> 0xf) +
              iVar8 * ((int)(uVar22 + uVar25) >> 0x10) * 2 +
              ((int)((uVar6 & 0xffff) * iVar9) >> 0xf) + ((int)uVar6 >> 0x10) * iVar9 * 2;
      uVar6 = iVar8 * (uint)(-0x11e1a301 < iVar8) | (uint)(iVar8 < -300000000) * -300000000;
      *(uint *)(param_1 + iVar17 * 4) =
           uVar6 * ((int)uVar6 < 300000000) | (uint)(299999999 < (int)uVar6) * 300000000;
      uVar13 = uVar22;
      puVar18 = puVar18 + 1;
      uVar6 = uVar25;
      uVar22 = uVar7;
      uVar25 = uVar5;
    }
    iVar17 = 0;
    iVar10 = param_11 * (uint)(-1 < param_11);
    if (iVar19 == 0) {
      if (param_2 != param_1) {
        param_1 = param_1 + param_11 * 4;
        param_5 = (param_5 - param_11) * 4;
        param_2 = param_11 * 4 + param_2;
        goto LAB_ram_02d3147c;
      }
    }
    else {
      iVar19 = iVar10 * 4;
      piVar14 = (int *)(param_2 + iVar19);
      uVar6 = piVar14[-2 - uVar11];
      uVar13 = piVar14[-uVar11];
      uVar22 = piVar14[1 - uVar11];
      uVar25 = piVar14[-1 - uVar11];
      for (; uVar5 = uVar13, iVar17 < param_5 - iVar10; iVar17 = iVar17 + 1) {
        uVar7 = piVar14[2 - uVar11];
        uVar6 = uVar6 + uVar7;
        iVar8 = ((int)((uVar6 & 0xffff) * iVar15) >> 0xf) + ((int)uVar6 >> 0x10) * iVar15 * 2 +
                ((int)(iVar23 * (uVar5 & 0xffff)) >> 0xf) + iVar23 * ((int)uVar5 >> 0x10) * 2 +
                *piVar14 +
                ((int)(iVar24 * (uVar22 + uVar25 & 0xffff)) >> 0xf) +
                iVar24 * ((int)(uVar22 + uVar25) >> 0x10) * 2;
        uVar6 = iVar8 * (uint)(-0x11e1a301 < iVar8) | (uint)(iVar8 < -300000000) * -300000000;
        *(uint *)(param_1 + iVar19 + iVar17 * 4) =
             uVar6 * ((int)uVar6 < 300000000) | (uint)(299999999 < (int)uVar6) * 300000000;
        piVar14 = piVar14 + 1;
        uVar6 = uVar25;
        uVar13 = uVar22;
        uVar22 = uVar7;
        uVar25 = uVar5;
      }
    }
  }
  return;
}
