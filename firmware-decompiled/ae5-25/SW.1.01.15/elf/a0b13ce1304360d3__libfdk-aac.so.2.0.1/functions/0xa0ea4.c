// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000cfac0、DAT_000cfb20，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a0ea4
// 地址：0xa0ea4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a0ea4(int *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  short *psVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  short *psVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  short *psVar18;
  int iVar19;
  int iVar20;
  int *local_2e8;
  short *local_2d0;
  short *local_2c8;
  int local_2c0 [5];
  int local_2ac;
  int local_2a8 [6];
  int local_290 [6];
  int local_278 [5];
  int local_264;
  int local_260 [36];
  int local_1d0 [104];
  int aiStack_30 [3];

  piVar8 = local_1d0 + 8;
  piVar7 = piVar8;
  piVar6 = param_1;
  do {
    iVar9 = 0;
    piVar4 = piVar6;
    do {
      iVar15 = *piVar4;
      iVar13 = piVar4[1];
      piVar4 = piVar4 + 0x18;
      piVar7[iVar9 * 2 + -8] = iVar15;
      piVar7[iVar9 * 2 + -7] = iVar13;
      iVar9 = iVar9 + 1;
    } while (iVar9 != 4);
    piVar4 = piVar7 + 8;
    piVar6 = piVar6 + 2;
    iVar13 = piVar7[-8] + piVar7[-4] >> 1;
    iVar20 = iVar13 - piVar7[-4];
    iVar9 = piVar7[-6];
    iVar15 = piVar7[-5] + piVar7[-1] >> 1;
    iVar14 = iVar15 - piVar7[-1];
    piVar7[-6] = iVar20 + iVar14;
    iVar16 = iVar9 + piVar7[-2] >> 1;
    iVar9 = piVar7[-3] + piVar7[-7] >> 1;
    iVar12 = iVar9 - piVar7[-3];
    iVar19 = iVar16 - piVar7[-2];
    piVar7[-2] = iVar20 - iVar14;
    piVar7[-4] = iVar13 - iVar16;
    piVar7[-1] = iVar12 + iVar19;
    piVar7[-5] = iVar12 - iVar19;
    piVar7[-8] = iVar13 + iVar16;
    piVar7[-7] = iVar9 + iVar15;
    piVar7[-3] = iVar9 - iVar15;
    piVar7 = piVar4;
  } while (aiStack_30 != piVar4);
  piVar7 = local_1d0 + 1;
  iVar9 = 0;
  do {
    iVar13 = piVar7[iVar9 * 2];
    local_1d0[iVar9 * 2] = local_1d0[iVar9 * 2] >> 2;
    piVar7[iVar9 * 2] = iVar13 >> 2;
    iVar9 = iVar9 + 1;
  } while (iVar9 != 4);
  psVar10 = &DAT_000cfac0;
  psVar17 = &DAT_000cfb20;
  iVar9 = 4;
  do {
    psVar5 = psVar10 + 3;
    iVar13 = piVar8[1];
    local_1d0[iVar9 * 2] = local_1d0[iVar9 * 2] >> 2;
    iVar9 = iVar9 + 4;
    piVar8[1] = iVar13 >> 2;
    piVar6 = piVar8;
    psVar11 = psVar10;
    psVar18 = psVar17;
    do {
      piVar4 = piVar6 + 2;
      iVar13 = piVar6[3];
      psVar10 = psVar11 + 1;
      sVar1 = *psVar11;
      sVar2 = *psVar18;
      piVar6[3] = (int)((uint6)((int6)(iVar13 >> 1) * (int6)sVar2 +
                               (int6)-(int)((ulonglong)((longlong)(*piVar4 >> 1) * (longlong)sVar1)
                                           >> 0x10) * 0x10000) >> 0x10);
      piVar6 = piVar6 + 2;
      *piVar6 = (int)((uint6)((int6)(*piVar4 >> 1) * (int6)sVar2 +
                             (int6)(int)((ulonglong)((longlong)(iVar13 >> 1) * (longlong)sVar1) >>
                                        0x10) * 0x10000) >> 0x10);
      psVar11 = psVar10;
      psVar18 = psVar18 + 1;
    } while (psVar10 != psVar5);
    psVar17 = psVar17 + 3;
    piVar8 = piVar8 + 8;
  } while (iVar9 != 0x30);
  local_2c8 = &DAT_000cfbf8;
  local_2d0 = &DAT_000cfbe0;
  piVar8 = local_1d0;
  local_2e8 = param_1;
  while( true ) {
    iVar9 = 0;
    do {
      iVar13 = piVar7[iVar9];
      *(int *)((int)local_260 + iVar9) = piVar8[iVar9];
      *(int *)((int)local_260 + iVar9 + 4) = iVar13;
      iVar9 = iVar9 + 8;
    } while (iVar9 != 0x60);
    iVar12 = (local_260[1] >> 1) - (local_260[9] + local_260[0x11] >> 2);
    iVar15 = (local_260[0] >> 1) - (local_260[8] + local_260[0x10] >> 2);
    iVar9 = (int)((ulonglong)((longlong)(local_260[9] - local_260[0x11]) * -0x6eda) >> 0x10);
    iVar13 = (int)((ulonglong)((longlong)(local_260[8] - local_260[0x10]) * -0x6eda) >> 0x10);
    local_2ac = iVar12 - iVar13 >> 1;
    local_2c0[3] = iVar13 + iVar12 >> 1;
    local_2c0[1] = (local_260[1] >> 1) + (local_260[9] + local_260[0x11] >> 1) >> 1;
    local_2c0[0] = (local_260[0] >> 1) + (local_260[8] + local_260[0x10] >> 1) >> 1;
    local_2c0[2] = iVar15 - iVar9 >> 1;
    local_2c0[4] = iVar15 + iVar9 >> 1;
    piVar7 = local_260 + 4;
    piVar6 = local_2c0;
    psVar10 = local_2d0;
    psVar17 = local_2c8;
    do {
      piVar4 = piVar7 + 2;
      iVar14 = piVar7[6] + piVar7[0xe];
      iVar16 = piVar7[-2];
      iVar12 = piVar7[7] + piVar7[0xf];
      sVar1 = *psVar17;
      iVar15 = (piVar7[-1] >> 1) - (iVar12 >> 2);
      iVar19 = (iVar16 >> 1) - (iVar14 >> 2);
      iVar9 = (int)((ulonglong)((longlong)(piVar7[6] - piVar7[0xe]) * -0x6eda) >> 0x10);
      iVar13 = (int)((ulonglong)((longlong)(piVar7[7] - piVar7[0xf]) * -0x6eda) >> 0x10);
      piVar6[7] = (piVar7[-1] >> 1) + (iVar12 >> 1) >> 1;
      iVar12 = iVar9 + iVar15;
      piVar6[6] = (iVar16 >> 1) + (iVar14 >> 1) >> 1;
      iVar15 = iVar15 - iVar9;
      iVar9 = iVar19 - iVar13;
      iVar13 = iVar13 + iVar19;
      sVar2 = *psVar10;
      sVar3 = psVar17[1];
      piVar6[8] = (int)((uint6)((int6)iVar9 * (int6)sVar1 +
                               (int6)(int)((ulonglong)((longlong)iVar12 * (longlong)sVar2) >> 0x10)
                               * 0x10000) >> 0x10);
      piVar6[9] = (int)((uint6)((int6)iVar12 * (int6)sVar1 +
                               (int6)-(int)((ulonglong)((longlong)iVar9 * (longlong)sVar2) >> 0x10)
                               * 0x10000) >> 0x10);
      sVar1 = psVar10[1];
      piVar6[10] = (int)((uint6)((int6)iVar13 * (int6)sVar3 +
                                (int6)(int)((ulonglong)((longlong)iVar15 * (longlong)sVar1) >> 0x10)
                                * 0x10000) >> 0x10);
      piVar6[0xb] = (int)((uint6)((int6)iVar15 * (int6)sVar3 +
                                 (int6)-(int)((ulonglong)((longlong)iVar13 * (longlong)sVar1) >>
                                             0x10) * 0x10000) >> 0x10);
      piVar6 = piVar6 + 6;
      piVar7 = piVar4;
      psVar10 = psVar10 + 2;
      psVar17 = psVar17 + 2;
    } while (local_260 + 8 != piVar4);
    iVar12 = (local_260[6] >> 1) - (local_260[0xe] + local_260[0x16] >> 2);
    iVar15 = (local_260[7] >> 1) - (local_260[0xf] + local_260[0x17] >> 2);
    iVar9 = (int)((ulonglong)((longlong)(local_260[0xf] - local_260[0x17]) * -0x6eda) >> 0x10);
    local_278[0] = (local_260[6] >> 1) + (local_260[0xe] + local_260[0x16] >> 1) >> 1;
    iVar13 = (int)((ulonglong)((longlong)(local_260[0xe] - local_260[0x16]) * -0x6eda) >> 0x10);
    local_278[4] = -(iVar12 + iVar9 >> 1);
    local_278[3] = iVar9 - iVar12 >> 1;
    local_264 = iVar13 - iVar15 >> 1;
    local_278[1] = (local_260[7] >> 1) + (local_260[0xf] + local_260[0x17] >> 1) >> 1;
    local_278[2] = iVar13 + iVar15 >> 1;
    piVar6 = local_260 + 2;
    piVar7 = local_2c0;
    do {
      piVar7 = piVar7 + 2;
      piVar4 = piVar6 + 2;
      iVar9 = piVar7[0x11] + piVar7[5] >> 1;
      iVar20 = iVar9 - piVar7[0x11];
      iVar13 = piVar7[-2] + piVar7[10] >> 1;
      iVar12 = piVar7[4] + piVar7[0x10] >> 1;
      iVar16 = iVar13 - piVar7[10];
      iVar15 = piVar7[-1] + piVar7[0xb] >> 1;
      iVar19 = iVar12 - piVar7[0x10];
      iVar14 = iVar15 - piVar7[0xb];
      piVar6[0x10] = iVar16 - iVar20;
      piVar6[5] = iVar14 - iVar19;
      piVar6[10] = iVar13 - iVar12;
      piVar6[4] = iVar16 + iVar20;
      piVar6[0x11] = iVar14 + iVar19;
      piVar6[-2] = iVar13 + iVar12;
      piVar6[-1] = iVar15 + iVar9;
      piVar6[0xb] = iVar15 - iVar9;
      piVar6 = piVar4;
    } while (local_260 + 8 != piVar4);
    iVar9 = 0;
    do {
      iVar13 = *(int *)((int)local_260 + iVar9 + 4);
      local_2e8[iVar9] = *(int *)((int)local_260 + iVar9);
      local_2e8[iVar9 + 1] = iVar13;
      iVar9 = iVar9 + 8;
    } while (iVar9 != 0x60);
    local_2e8 = local_2e8 + 2;
    if (local_2e8 == param_1 + 8) break;
    piVar7 = piVar8 + 3;
    piVar8 = piVar8 + 2;
  }
  return;
}
