// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a3338，操作全局量 DAT_000cf800、DAT_000cf8c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a2030
// 地址：0xa2030
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a2030(int *param_1)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  short *psVar19;
  int *piVar20;
  int iVar21;
  int local_480 [76];
  int local_350 [6];
  undefined4 auStack_338 [197];

  puVar5 = auStack_338;
  piVar12 = local_350;
  puVar4 = puVar5;
  piVar10 = param_1 + 2;
  do {
    iVar16 = piVar10[0x7f];
    piVar20 = piVar10 + 2;
    iVar11 = piVar10[0x3f];
    iVar21 = piVar10[0x3e];
    iVar18 = iVar11 + iVar16;
    iVar6 = piVar10[0x7e];
    iVar13 = piVar10[-2];
    iVar14 = iVar21 + iVar6;
    iVar17 = (piVar10[-1] >> 1) - (iVar18 >> 2);
    puVar4[-5] = (piVar10[-1] >> 1) + (iVar18 >> 1);
    iVar18 = (iVar13 >> 1) - (iVar14 >> 2);
    iVar6 = (int)((ulonglong)((longlong)(iVar21 - iVar6) * -0x6eda) >> 0x10);
    puVar4[-6] = (iVar13 >> 1) + (iVar14 >> 1);
    puVar4[-1] = iVar17 - iVar6;
    iVar11 = (int)((ulonglong)((longlong)(iVar11 - iVar16) * -0x6eda) >> 0x10);
    puVar4[-3] = iVar17 + iVar6;
    puVar4[-4] = iVar18 - iVar11;
    puVar4[-2] = iVar11 + iVar18;
    puVar4 = puVar4 + 6;
    piVar10 = piVar20;
  } while (param_1 + 0x42 != piVar20);
  iVar6 = 0;
  do {
    iVar11 = local_350[iVar6 * 2 + 1];
    piVar12[iVar6 * 2] = piVar12[iVar6 * 2] >> 2;
    local_350[iVar6 * 2 + 1] = iVar11 >> 2;
    iVar6 = iVar6 + 1;
  } while (iVar6 != 3);
  psVar15 = &DAT_000cf800;
  psVar7 = &DAT_000cf8c0;
  iVar6 = 3;
  do {
    psVar3 = psVar7 + 2;
    iVar11 = puVar5[1];
    piVar12[iVar6 * 2] = piVar12[iVar6 * 2] >> 2;
    iVar6 = iVar6 + 3;
    puVar5[1] = iVar11 >> 2;
    puVar4 = puVar5;
    psVar8 = psVar7;
    psVar19 = psVar15;
    do {
      piVar10 = puVar4 + 2;
      iVar11 = puVar4[3];
      psVar7 = psVar8 + 1;
      sVar1 = *psVar8;
      sVar2 = *psVar19;
      puVar4[3] = (int)((uint6)((int6)(iVar11 >> 1) * (int6)sVar1 +
                               (int6)-(int)((ulonglong)((longlong)(*piVar10 >> 1) * (longlong)sVar2)
                                           >> 0x10) * 0x10000) >> 0x10);
      puVar4 = puVar4 + 2;
      *puVar4 = (int)((uint6)((int6)(*piVar10 >> 1) * (int6)sVar1 +
                             (int6)(int)((ulonglong)((longlong)(iVar11 >> 1) * (longlong)sVar2) >>
                                        0x10) * 0x10000) >> 0x10);
      psVar8 = psVar7;
      psVar19 = psVar19 + 1;
    } while (psVar7 != psVar3);
    psVar15 = psVar15 + 2;
    puVar5 = puVar5 + 6;
  } while (iVar6 != 0x60);
  piVar10 = param_1;
  piVar20 = param_1 + 2;
  while( true ) {
    iVar6 = 0;
    piVar9 = piVar12;
    do {
      iVar11 = *piVar9;
      iVar13 = piVar9[1];
      piVar9 = piVar9 + 6;
      local_480[iVar6 * 2] = iVar11;
      local_480[iVar6 * 2 + 1] = iVar13;
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x20);
    FUN_000a3338(local_480);
    iVar6 = 0;
    do {
      iVar11 = iVar6 * 2;
      iVar13 = local_480[iVar6 * 2 + 1];
      iVar6 = iVar6 + 1;
      *piVar10 = local_480[iVar11];
      piVar10[1] = iVar13;
      piVar10 = piVar10 + 6;
    } while (iVar6 != 0x20);
    piVar12 = piVar12 + 2;
    if (piVar20 == param_1 + 6) break;
    piVar10 = piVar20;
    piVar20 = piVar20 + 2;
  }
  return;
}
