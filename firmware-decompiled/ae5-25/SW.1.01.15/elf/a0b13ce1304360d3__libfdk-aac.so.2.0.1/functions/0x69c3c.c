// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d0438、DAT_000d043a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00069c3c
// 地址：0x69c3c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00069c3c(int param_1,short param_2)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  char *pcVar17;
  char *pcVar16;
  int iVar18;
  undefined *puVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  int iVar27;
  undefined *unaff_r10;
  int *piVar28;
  char *local_204;
  int aiStack_1e8 [113];

  iVar5 = *(int *)(param_1 + 0x178);
  if (0 < iVar5) {
    piVar28 = (int *)(param_1 + 0x1d8);
    piVar25 = aiStack_1e8;
    do {
      iVar18 = piVar28[0x39];
      piVar7 = piVar28 + 1;
      iVar6 = *piVar7;
      iVar26 = piVar28[0x1d];
      if (0xc90fdb0 < iVar6 - iVar18) {
        iVar6 = iVar6 + -0x1921fb60;
      }
      iVar13 = piVar28[0x55];
      if (0xc90fdb0 < iVar18 - iVar6) {
        iVar18 = iVar18 + -0x1921fb60;
      }
      if (0xc90fdb0 < iVar26 - iVar13) {
        iVar26 = iVar26 + -0x1921fb60;
      }
      if (0xc90fdb0 < iVar13 - iVar26) {
        iVar13 = iVar13 + -0x1921fb60;
      }
      uVar4 = (longlong)
              (iVar18 + (int)((ulonglong)((longlong)iVar18 * (longlong)param_2) >> 0x10) * -2 +
              (int)((ulonglong)((longlong)iVar6 * (longlong)param_2) >> 0x10) * 2) * 0x28be60dc;
      uVar10 = (uint)(uVar4 >> 0x20);
      uVar20 = (int)(uVar10 << 1) >> 0x10;
      if ((uVar4 & 0x200000000000000) == 0) {
        iVar6 = 1;
      }
      else {
        iVar6 = -1;
      }
      if ((uVar20 + 0x200 & 0x400) == 0) {
        iVar18 = 1;
      }
      else {
        iVar18 = -1;
      }
      if ((int)uVar20 < 0) {
        uVar20 = -uVar20;
      }
      uVar20 = uVar20 & 0x3ff;
      if (0x200 < uVar20) {
        uVar20 = 0x400 - uVar20;
      }
      uVar21 = uVar20;
      if (0x100 < (int)uVar20) {
        uVar21 = 0x200 - uVar20;
      }
      if (0x100 < (int)uVar20) {
        unaff_r10 = &DAT_000d0438 + uVar21 * 4;
      }
      if ((int)uVar20 < 0x101) {
        sVar2 = *(short *)(&DAT_000d0438 + uVar21 * 4);
        sVar1 = *(short *)(&DAT_000d043a + uVar21 * 4);
      }
      else {
        sVar1 = *(short *)(&DAT_000d0438 + uVar21 * 4);
        sVar2 = *(short *)(unaff_r10 + 2);
      }
      iVar11 = (int)((ulonglong)((longlong)(int)((uVar10 & 0x7fff) << 1) * 0x6487ed51) >> 0x20) << 8
      ;
      uVar4 = (longlong)
              (iVar13 + (int)((ulonglong)((longlong)iVar13 * (longlong)param_2) >> 0x10) * -2 +
              (int)((ulonglong)((longlong)iVar26 * (longlong)param_2) >> 0x10) * 2) * 0x28be60dc;
      uVar10 = (uint)(uVar4 >> 0x20);
      uVar20 = (int)(uVar10 << 1) >> 0x10;
      if ((uVar4 & 0x200000000000000) == 0) {
        iVar26 = 1;
      }
      else {
        iVar26 = -1;
      }
      iVar18 = sVar2 * iVar18 * 0x10000;
      if ((uVar20 + 0x200 & 0x400) == 0) {
        iVar13 = 1;
      }
      else {
        iVar13 = -1;
      }
      puVar19 = (undefined *)(sVar1 * iVar6 * 0x10000);
      if ((int)uVar20 < 0) {
        uVar20 = -uVar20;
      }
      uVar20 = uVar20 & 0x3ff;
      if (0x200 < uVar20) {
        uVar20 = 0x400 - uVar20;
      }
      uVar21 = uVar20;
      if (0x100 < (int)uVar20) {
        uVar21 = 0x200 - uVar20;
      }
      lVar3 = (longlong)(int)puVar19;
      piVar25[1] = (int)(puVar19 +
                        (int)((ulonglong)((longlong)iVar18 * (longlong)iVar11) >> 0x20) * 2);
      if ((int)uVar20 < 0x101) {
        puVar12 = &DAT_000d0438 + uVar21 * 4;
      }
      else {
        puVar19 = &DAT_000d0438 + uVar21 * 4;
        puVar12 = (undefined *)(int)*(short *)(&DAT_000d0438 + uVar21 * 4);
      }
      if ((int)uVar20 < 0x101) {
        puVar12 = (undefined *)(int)*(short *)(puVar12 + 2);
        sVar2 = *(short *)(&DAT_000d0438 + uVar21 * 4);
      }
      else {
        sVar2 = *(short *)(puVar19 + 2);
      }
      iVar6 = (int)((ulonglong)((longlong)(int)((uVar10 & 0x7fff) << 1) * 0x6487ed51) >> 0x20) << 8;
      *piVar25 = iVar18 + (int)((ulonglong)(lVar3 * iVar11) >> 0x20) * -2;
      iVar18 = (int)puVar12 * iVar26 * 0x10000;
      unaff_r10 = (undefined *)(sVar2 * iVar13 * 0x10000);
      piVar25[3] = iVar18 + (int)((ulonglong)((longlong)(int)unaff_r10 * (longlong)iVar6) >> 0x20) *
                            2;
      piVar25[2] = (int)(unaff_r10 +
                        (int)((ulonglong)((longlong)iVar18 * (longlong)iVar6) >> 0x20) * -2);
      piVar28 = piVar7;
      piVar25 = piVar25 + 4;
    } while (piVar7 != (int *)(param_1 + 0x1d8) + iVar5);
  }
  iVar6 = 4;
  iVar5 = 0;
  iVar11 = **(int **)(param_1 + 0x40c);
  iVar13 = (*(int **)(param_1 + 0x40c))[1];
  iVar26 = **(int **)(param_1 + 0x410);
  iVar18 = (*(int **)(param_1 + 0x410))[1];
  local_204 = *(char **)(param_1 + 0xdc);
  do {
    pcVar8 = local_204 + 1;
    iVar14 = (int)*local_204;
    iVar22 = iVar14 * 4;
    if (iVar5 == 1) {
      iVar24 = aiStack_1e8[iVar14 * 4];
      iVar15 = aiStack_1e8[iVar22 + 2];
      iVar14 = *(int *)(iVar26 + 4);
      iVar27 = aiStack_1e8[iVar22 + 1];
      iVar23 = *(int *)(iVar11 + 4);
      *(int *)(iVar11 + 4) =
           (int)(((longlong)iVar23 * (longlong)iVar24 & 0xffffffff00000000U) -
                 (longlong)iVar14 * (longlong)iVar27 >> 0x20) << 1;
      *(int *)(iVar26 + 4) =
           (int)((longlong)iVar14 * (longlong)iVar24 +
                 ((longlong)iVar23 * (longlong)iVar27 & 0xffffffff00000000U) >> 0x20) << 1;
      iVar23 = *(int *)(iVar13 + 4);
      iVar14 = *(int *)(iVar18 + 4);
      iVar22 = aiStack_1e8[iVar22 + 3];
      *(int *)(iVar13 + 4) =
           (int)(((longlong)iVar23 * (longlong)iVar15 & 0xffffffff00000000U) -
                 (longlong)iVar14 * (longlong)iVar22 >> 0x20) << 1;
      *(int *)(iVar18 + 4) =
           (int)((longlong)iVar14 * (longlong)iVar15 +
                 ((longlong)iVar23 * (longlong)iVar22 & 0xffffffff00000000U) >> 0x20) << 1;
    }
    else {
      iVar24 = *(int *)(iVar26 + iVar5 * 4);
      iVar15 = aiStack_1e8[iVar22 + 3];
      iVar27 = aiStack_1e8[iVar14 * 4];
      iVar23 = *(int *)(iVar11 + iVar5 * 4);
      iVar14 = aiStack_1e8[iVar22 + 1];
      *(int *)(iVar11 + iVar5 * 4) =
           (int)(((longlong)iVar23 * (longlong)iVar27 & 0xffffffff00000000U) -
                 (longlong)iVar24 * (longlong)-iVar14 >> 0x20) << 1;
      *(int *)(iVar26 + iVar5 * 4) =
           (int)((longlong)iVar24 * (longlong)iVar27 +
                 ((longlong)iVar23 * (longlong)-iVar14 & 0xffffffff00000000U) >> 0x20) << 1;
      iVar23 = *(int *)(iVar13 + iVar5 * 4);
      iVar24 = *(int *)(iVar18 + iVar5 * 4);
      iVar14 = aiStack_1e8[iVar22 + 2];
      *(int *)(iVar13 + iVar5 * 4) =
           (int)(((longlong)iVar23 * (longlong)iVar14 & 0xffffffff00000000U) -
                 (longlong)iVar24 * (longlong)-iVar15 >> 0x20) << 1;
      *(int *)(iVar18 + iVar5 * 4) =
           (int)((longlong)iVar24 * (longlong)iVar14 +
                 ((longlong)iVar23 * (longlong)-iVar15 & 0xffffffff00000000U) >> 0x20) << 1;
      if (iVar5 == 2) {
        iVar5 = *(int *)(param_1 + 0xd8);
        if (iVar5 != 3) {
          piVar28 = (int *)(iVar11 + iVar6 + -4);
          piVar25 = (int *)(iVar13 + iVar6 + -4);
          piVar7 = (int *)(iVar18 + iVar6);
          piVar9 = (int *)(iVar26 + iVar6);
          pcVar17 = pcVar8;
          do {
            pcVar16 = pcVar17 + 1;
            piVar28 = piVar28 + 1;
            iVar26 = *piVar28;
            iVar6 = *pcVar17 * 4;
            iVar13 = aiStack_1e8[*pcVar17 * 4];
            iVar14 = aiStack_1e8[iVar6 + 1];
            iVar18 = *piVar9;
            iVar11 = aiStack_1e8[iVar6 + 3];
            *piVar28 = (int)(((longlong)iVar26 * (longlong)iVar13 & 0xffffffff00000000U) -
                             (longlong)iVar18 * (longlong)iVar14 >> 0x20) << 1;
            *piVar9 = (int)((longlong)iVar18 * (longlong)iVar13 +
                            ((longlong)iVar26 * (longlong)iVar14 & 0xffffffff00000000U) >> 0x20) <<
                      1;
            iVar18 = *piVar7;
            piVar25 = piVar25 + 1;
            iVar26 = *piVar25;
            iVar6 = aiStack_1e8[iVar6 + 2];
            *piVar25 = (int)(((longlong)iVar26 * (longlong)iVar6 & 0xffffffff00000000U) -
                             (longlong)iVar18 * (longlong)iVar11 >> 0x20) << 1;
            *piVar7 = (int)((longlong)iVar18 * (longlong)iVar6 +
                            ((longlong)iVar26 * (longlong)iVar11 & 0xffffffff00000000U) >> 0x20) <<
                      1;
            piVar7 = piVar7 + 1;
            piVar9 = piVar9 + 1;
            pcVar17 = pcVar16;
          } while (pcVar16 != pcVar8 + iVar5 + -3);
        }
        return;
      }
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 4;
    local_204 = pcVar8;
  } while( true );
}
