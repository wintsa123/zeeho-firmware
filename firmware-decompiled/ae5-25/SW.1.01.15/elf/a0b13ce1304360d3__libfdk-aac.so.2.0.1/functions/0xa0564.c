// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000ce110、DAT_000ce138，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a0564
// 地址：0xa0564
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a0564(int *param_1)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  int *piVar4;
  short *psVar5;
  short *psVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  short *psVar17;
  short *psVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int local_148 [22];
  int local_f0 [48];
  int aiStack_30 [3];

  piVar20 = local_f0 + 8;
  piVar7 = piVar20;
  piVar3 = param_1;
  do {
    iVar8 = 0;
    piVar4 = piVar3;
    do {
      iVar12 = *piVar4;
      iVar10 = piVar4[1];
      piVar4 = piVar4 + 10;
      piVar7[iVar8 * 2 + -8] = iVar12;
      piVar7[iVar8 * 2 + -7] = iVar10;
      iVar8 = iVar8 + 1;
    } while (iVar8 != 4);
    piVar4 = piVar7 + 8;
    piVar3 = piVar3 + 2;
    iVar12 = piVar7[-8] + piVar7[-4] >> 1;
    iVar8 = piVar7[-5] + piVar7[-1] >> 1;
    iVar21 = iVar12 - piVar7[-4];
    iVar11 = iVar8 - piVar7[-1];
    iVar13 = piVar7[-6] + piVar7[-2] >> 1;
    iVar15 = iVar13 - piVar7[-2];
    iVar10 = piVar7[-3] + piVar7[-7] >> 1;
    piVar7[-6] = iVar21 + iVar11;
    iVar9 = iVar10 - piVar7[-3];
    piVar7[-2] = iVar21 - iVar11;
    piVar7[-4] = iVar12 - iVar13;
    piVar7[-1] = iVar9 + iVar15;
    piVar7[-5] = iVar9 - iVar15;
    piVar7[-8] = iVar12 + iVar13;
    piVar7[-7] = iVar10 + iVar8;
    piVar7[-3] = iVar10 - iVar8;
    piVar7 = piVar4;
  } while (piVar4 != aiStack_30);
  piVar7 = local_f0 + 1;
  iVar8 = 0;
  do {
    iVar10 = piVar7[iVar8 * 2];
    local_f0[iVar8 * 2] = local_f0[iVar8 * 2] >> 2;
    piVar7[iVar8 * 2] = iVar10 >> 2;
    iVar8 = iVar8 + 1;
  } while (iVar8 != 4);
  psVar16 = &DAT_000ce110;
  psVar5 = &DAT_000ce138;
  iVar8 = 4;
  do {
    psVar18 = psVar5 + 3;
    iVar10 = piVar20[1];
    local_f0[iVar8 * 2] = local_f0[iVar8 * 2] >> 2;
    iVar8 = iVar8 + 4;
    piVar20[1] = iVar10 >> 2;
    piVar3 = piVar20;
    psVar6 = psVar5;
    psVar17 = psVar16;
    do {
      psVar5 = psVar6 + 1;
      sVar1 = *psVar6;
      piVar4 = piVar3 + 2;
      iVar10 = piVar3[3];
      sVar2 = *psVar17;
      piVar3[3] = (int)((uint6)((int6)(iVar10 >> 1) * (int6)sVar1 +
                               (int6)-(int)((ulonglong)((longlong)(*piVar4 >> 1) * (longlong)sVar2)
                                           >> 0x10) * 0x10000) >> 0x10);
      piVar3 = piVar3 + 2;
      *piVar3 = (int)((uint6)((int6)(*piVar4 >> 1) * (int6)sVar1 +
                             (int6)(int)((ulonglong)((longlong)(iVar10 >> 1) * (longlong)sVar2) >>
                                        0x10) * 0x10000) >> 0x10);
      psVar6 = psVar5;
      psVar17 = psVar17 + 1;
    } while (psVar5 != psVar18);
    psVar16 = psVar16 + 3;
    piVar20 = piVar20 + 8;
  } while (iVar8 != 0x14);
  piVar20 = param_1 + 8;
  piVar3 = local_f0;
  while( true ) {
    iVar8 = 0;
    do {
      iVar10 = piVar7[iVar8];
      *(int *)((int)local_148 + iVar8) = piVar3[iVar8];
      *(int *)((int)local_148 + iVar8 + 4) = iVar10;
      iVar8 = iVar8 + 8;
    } while (iVar8 != 0x28);
    iVar13 = local_148[4] - local_148[6] >> 1;
    iVar9 = local_148[2] + local_148[8] >> 1;
    iVar12 = local_148[4] + local_148[6] >> 1;
    iVar15 = iVar9 + iVar12;
    local_148[0] = iVar15 + (local_148[0] >> 1);
    iVar8 = local_148[3] + local_148[9] >> 1;
    iVar21 = local_148[5] + local_148[7] >> 1;
    iVar10 = local_148[3] - local_148[9] >> 1;
    iVar11 = local_148[5] - local_148[7] >> 1;
    iVar12 = (int)((ulonglong)((longlong)(iVar9 - iVar12) * 0x478e) >> 0x10);
    iVar9 = local_148[0] + (int)((ulonglong)((longlong)iVar15 * -0x5000) >> 0x10) * 4;
    iVar14 = iVar8 + iVar21;
    local_148[1] = iVar14 + (local_148[1] >> 1);
    iVar19 = iVar9 + iVar12 * -2;
    iVar9 = iVar12 * 2 + iVar9;
    iVar15 = local_148[2] - local_148[8] >> 1;
    iVar22 = (int)((ulonglong)((longlong)(iVar10 + iVar11) * 0x79bc) >> 0x10) * 2;
    iVar8 = (int)((ulonglong)((longlong)(iVar8 - iVar21) * 0x478e) >> 0x10);
    iVar21 = local_148[1] + (int)((ulonglong)((longlong)iVar14 * -0x5000) >> 0x10) * 4;
    iVar12 = iVar22 + (int)((ulonglong)((longlong)iVar11 * -0x2e80) >> 0x10) * 2;
    iVar22 = iVar22 + (int)((ulonglong)((longlong)iVar10 * -0x627c) >> 0x10) * 4;
    local_148[2] = iVar9 + iVar12;
    iVar10 = (int)((ulonglong)((longlong)(iVar15 + iVar13) * 0x79bc) >> 0x10) * 2;
    local_148[8] = iVar9 - iVar12;
    iVar12 = iVar10 + (int)((ulonglong)((longlong)iVar13 * -0x2e80) >> 0x10) * 2;
    iVar10 = iVar10 + (int)((ulonglong)((longlong)iVar15 * -0x627c) >> 0x10) * 4;
    iVar9 = iVar21 + iVar8 * -2;
    iVar21 = iVar8 * 2 + iVar21;
    local_148[4] = iVar19 - iVar22;
    local_148[6] = iVar22 + iVar19;
    local_148[3] = iVar21 - iVar12;
    local_148[9] = iVar21 + iVar12;
    local_148[5] = iVar10 + iVar9;
    local_148[7] = iVar9 - iVar10;
    iVar8 = 0;
    iVar10 = local_148[0];
    while( true ) {
      param_1[iVar8] = iVar10;
      param_1[iVar8 + 1] = *(int *)((int)local_148 + iVar8 + 4);
      if (iVar8 + 8 == 0x28) break;
      iVar10 = *(int *)((int)local_148 + iVar8 + 8);
      iVar8 = iVar8 + 8;
    }
    param_1 = param_1 + 2;
    if (param_1 == piVar20) break;
    piVar7 = piVar3 + 3;
    piVar3 = piVar3 + 2;
  }
  return;
}
