// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a2e78，操作全局量 DAT_000cf980、DAT_000cfa20，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a18e0
// 地址：0xa18e0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a18e0(int *param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  short *psVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  undefined4 *puVar19;
  int iVar20;
  short *psVar21;
  int iVar22;
  int iVar23;
  int *local_398;
  int local_380 [44];
  int local_2d0 [10];
  undefined4 auStack_2a8 [160];
  undefined4 uStack_28;

  puVar19 = auStack_2a8;
  piVar18 = local_2d0;
  puVar5 = puVar19;
  local_398 = param_1;
  do {
    iVar6 = 0;
    piVar3 = local_398;
    do {
      iVar16 = *piVar3;
      iVar13 = piVar3[1];
      piVar3 = piVar3 + 0x20;
      puVar5[iVar6 * 2 + -10] = iVar16;
      puVar5[iVar6 * 2 + -9] = iVar13;
      iVar6 = iVar6 + 1;
    } while (iVar6 != 5);
    puVar11 = puVar5 + 10;
    local_398 = local_398 + 2;
    iVar7 = (int)(puVar5[-6] - puVar5[-4]) >> 1;
    iVar6 = (int)(puVar5[-8] + puVar5[-2]) >> 1;
    iVar17 = (int)(puVar5[-6] + puVar5[-4]) >> 1;
    iVar2 = iVar6 + iVar17;
    iVar13 = (int)(puVar5[-7] + puVar5[-1]) >> 1;
    iVar20 = iVar2 + ((int)puVar5[-10] >> 1);
    iVar14 = (int)(puVar5[-5] + puVar5[-3]) >> 1;
    iVar4 = (int)(puVar5[-7] - puVar5[-1]) >> 1;
    iVar12 = (int)(puVar5[-5] - puVar5[-3]) >> 1;
    iVar23 = iVar13 + iVar14;
    iVar22 = iVar23 + ((int)puVar5[-9] >> 1);
    iVar16 = (int)(puVar5[-8] - puVar5[-2]) >> 1;
    iVar6 = (int)((ulonglong)((longlong)(iVar6 - iVar17) * 0x478e) >> 0x10);
    iVar2 = iVar20 + (int)((ulonglong)((longlong)iVar2 * -0x5000) >> 0x10) * 4;
    iVar17 = (int)((ulonglong)((longlong)(iVar4 + iVar12) * 0x79bc) >> 0x10) * 2;
    iVar13 = (int)((ulonglong)((longlong)(iVar13 - iVar14) * 0x478e) >> 0x10);
    puVar5[-10] = iVar20;
    iVar20 = iVar2 + iVar6 * -2;
    iVar2 = iVar6 * 2 + iVar2;
    iVar14 = iVar22 + (int)((ulonglong)((longlong)iVar23 * -0x5000) >> 0x10) * 4;
    puVar5[-9] = iVar22;
    iVar6 = iVar17 + (int)((ulonglong)((longlong)iVar12 * -0x2e80) >> 0x10) * 2;
    iVar17 = iVar17 + (int)((ulonglong)((longlong)iVar4 * -0x627c) >> 0x10) * 4;
    iVar4 = (int)((ulonglong)((longlong)(iVar16 + iVar7) * 0x79bc) >> 0x10) * 2;
    puVar5[-8] = iVar2 + iVar6;
    iVar7 = iVar4 + (int)((ulonglong)((longlong)iVar7 * -0x2e80) >> 0x10) * 2;
    iVar4 = iVar4 + (int)((ulonglong)((longlong)iVar16 * -0x627c) >> 0x10) * 4;
    iVar16 = iVar14 + iVar13 * -2;
    iVar14 = iVar13 * 2 + iVar14;
    puVar5[-6] = iVar20 - iVar17;
    puVar5[-1] = iVar7 + iVar14;
    puVar5[-4] = iVar20 + iVar17;
    puVar5[-2] = iVar2 - iVar6;
    puVar5[-7] = iVar14 - iVar7;
    puVar5[-5] = iVar4 + iVar16;
    puVar5[-3] = iVar16 - iVar4;
    puVar5 = puVar11;
  } while (puVar11 != &uStack_28);
  iVar6 = 0;
  do {
    iVar13 = local_2d0[iVar6 * 2 + 1];
    piVar18[iVar6 * 2] = piVar18[iVar6 * 2] >> 2;
    local_2d0[iVar6 * 2 + 1] = iVar13 >> 2;
    iVar6 = iVar6 + 1;
  } while (iVar6 != 5);
  psVar15 = &DAT_000cf980;
  psVar8 = &DAT_000cfa20;
  iVar6 = 5;
  do {
    psVar21 = psVar8 + 4;
    iVar13 = puVar19[1];
    piVar18[iVar6 * 2] = piVar18[iVar6 * 2] >> 2;
    iVar6 = iVar6 + 5;
    puVar19[1] = iVar13 >> 2;
    puVar5 = puVar19;
    psVar9 = psVar8;
    local_398 = (int *)psVar15;
    do {
      psVar8 = psVar9 + 1;
      sVar1 = *psVar9;
      piVar3 = puVar5 + 2;
      iVar16 = puVar5[3];
      iVar13 = *local_398;
      puVar5[3] = (int)((uint6)((int6)(iVar16 >> 1) * (int6)sVar1 +
                               (int6)-(int)((ulonglong)
                                            ((longlong)(*piVar3 >> 1) * (longlong)(short)iVar13) >>
                                           0x10) * 0x10000) >> 0x10);
      puVar5 = puVar5 + 2;
      *puVar5 = (int)((uint6)((int6)(*piVar3 >> 1) * (int6)sVar1 +
                             (int6)(int)((ulonglong)
                                         ((longlong)(iVar16 >> 1) * (longlong)(short)iVar13) >> 0x10
                                        ) * 0x10000) >> 0x10);
      psVar9 = psVar8;
      local_398 = (int *)((int)local_398 + 2);
    } while (psVar8 != psVar21);
    psVar15 = psVar15 + 4;
    puVar19 = puVar19 + 10;
  } while (iVar6 != 0x50);
  piVar3 = param_1 + 10;
  do {
    iVar6 = 0;
    piVar10 = piVar18;
    do {
      iVar13 = *piVar10;
      iVar16 = piVar10[1];
      piVar10 = piVar10 + 10;
      local_380[iVar6 * 2] = iVar13;
      local_380[iVar6 * 2 + 1] = iVar16;
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x10);
    FUN_000a2e78(local_380);
    iVar6 = 0;
    piVar10 = param_1;
    do {
      iVar13 = iVar6 * 2;
      iVar16 = local_380[iVar6 * 2 + 1];
      iVar6 = iVar6 + 1;
      *piVar10 = local_380[iVar13];
      piVar10[1] = iVar16;
      piVar10 = piVar10 + 10;
    } while (iVar6 != 0x10);
    param_1 = param_1 + 2;
    piVar18 = piVar18 + 2;
  } while (param_1 != piVar3);
  return;
}
