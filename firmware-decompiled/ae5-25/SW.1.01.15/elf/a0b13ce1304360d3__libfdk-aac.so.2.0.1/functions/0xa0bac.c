// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a02e0，操作全局量 DAT_000cef30、DAT_000cf020，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a0bac
// 地址：0xa0bac
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a0bac(undefined4 *param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  short *psVar24;
  int iVar25;
  int iVar26;
  short *psVar27;
  short *psVar28;
  int iVar29;
  int *piVar30;
  int iVar31;
  int iVar32;
  undefined4 *local_4fc;
  int local_4b8 [42];
  int local_410 [16];
  undefined4 auStack_3d0 [235];

  puVar17 = auStack_3d0;
  puVar7 = puVar17;
  local_4fc = param_1;
  do {
    iVar13 = 0;
    puVar8 = local_4fc;
    do {
      uVar18 = *puVar8;
      uVar15 = puVar8[1];
      puVar8 = puVar8 + 0x1e;
      puVar7[iVar13 * 2 + -0x10] = uVar18;
      puVar7[iVar13 * 2 + -0xf] = uVar15;
      iVar13 = iVar13 + 1;
    } while (iVar13 != 8);
    puVar8 = puVar7 + 0x10;
    local_4fc = local_4fc + 2;
    iVar13 = (int)(puVar7[-8] + puVar7[-0x10]) >> 1;
    iVar31 = iVar13 - puVar7[-8];
    iVar10 = (int)(puVar7[-0xb] + puVar7[-3]) >> 1;
    iVar25 = iVar10 - puVar7[-3];
    iVar9 = (int)(puVar7[-0xe] + puVar7[-6]) >> 1;
    iVar5 = (int)(puVar7[-0xc] + puVar7[-4]) >> 1;
    iVar29 = iVar5 - puVar7[-4];
    iVar14 = (int)(puVar7[-0xf] + puVar7[-7]) >> 1;
    iVar22 = iVar14 - puVar7[-7];
    iVar1 = iVar31 + iVar25 >> 1;
    iVar16 = (int)(puVar7[-9] + puVar7[-1]) >> 1;
    iVar19 = (int)(puVar7[-10] + puVar7[-2]) >> 1;
    iVar26 = iVar31 - iVar25 >> 1;
    iVar25 = (int)(puVar7[-0xd] + puVar7[-5]) >> 1;
    iVar6 = iVar13 - iVar5 >> 1;
    iVar13 = iVar13 + iVar5 >> 1;
    iVar31 = iVar25 + iVar16 >> 1;
    iVar20 = iVar9 - iVar19 >> 1;
    iVar5 = iVar22 - iVar29 >> 1;
    iVar23 = iVar22 + iVar29 >> 1;
    iVar22 = iVar9 + iVar19 >> 1;
    iVar29 = iVar25 - iVar16 >> 1;
    iVar21 = (iVar9 - puVar7[-6]) + (iVar16 - puVar7[-1]);
    iVar32 = (iVar9 - puVar7[-6]) - (iVar16 - puVar7[-1]);
    iVar9 = (iVar25 - puVar7[-5]) - (iVar19 - puVar7[-2]);
    iVar19 = (iVar19 - puVar7[-2]) + (iVar25 - puVar7[-5]);
    iVar25 = iVar14 + iVar10 >> 1;
    iVar14 = iVar14 - iVar10 >> 1;
    iVar16 = (int)((uint6)((int6)iVar9 * 0x5a82 +
                          (int6)-(int)((ulonglong)((longlong)iVar21 * 0x5a82) >> 0x10) * 0x10000) >>
                  0x10);
    iVar9 = (int)((uint6)((int6)iVar21 * 0x5a82 +
                         (int6)(int)((ulonglong)((longlong)iVar9 * 0x5a82) >> 0x10) * 0x10000) >>
                 0x10);
    iVar21 = (int)((uint6)((int6)iVar19 * 0x5a82 +
                          (int6)-(int)((ulonglong)((longlong)iVar32 * 0x5a82) >> 0x10) * 0x10000) >>
                  0x10);
    iVar10 = (int)((uint6)((int6)iVar32 * 0x5a82 +
                          (int6)(int)((ulonglong)((longlong)iVar19 * 0x5a82) >> 0x10) * 0x10000) >>
                  0x10);
    puVar7[-0xe] = iVar1 + iVar9;
    puVar7[-5] = iVar5 - iVar16;
    puVar7[-9] = iVar23 - iVar10;
    puVar7[-6] = iVar1 - iVar9;
    puVar7[-0xd] = iVar5 + iVar16;
    puVar7[-10] = iVar26 + iVar21;
    puVar7[-8] = iVar13 - iVar22;
    puVar7[-0x10] = iVar13 + iVar22;
    puVar7[-0xc] = iVar6 + iVar29;
    puVar7[-0xf] = iVar25 + iVar31;
    puVar7[-4] = iVar6 - iVar29;
    puVar7[-3] = iVar14 + iVar20;
    puVar7[-2] = iVar26 - iVar21;
    puVar7[-1] = iVar23 + iVar10;
    puVar7[-7] = iVar25 - iVar31;
    puVar7[-0xb] = iVar14 - iVar20;
    puVar7 = puVar8;
  } while (puVar8 != auStack_3d0 + 0xf0);
  iVar13 = 0;
  piVar4 = local_410 + 1;
  do {
    iVar10 = piVar4[iVar13 * 2];
    local_410[iVar13 * 2] = local_410[iVar13 * 2] >> 2;
    piVar4[iVar13 * 2] = iVar10 >> 2;
    iVar13 = iVar13 + 1;
  } while (iVar13 != 8);
  psVar24 = &DAT_000cef30;
  psVar11 = &DAT_000cf020;
  iVar13 = 8;
  do {
    psVar28 = psVar11 + 7;
    iVar10 = puVar17[1];
    local_410[iVar13 * 2] = local_410[iVar13 * 2] >> 2;
    puVar17[1] = iVar10 >> 2;
    iVar13 = iVar13 + 8;
    puVar7 = puVar17;
    psVar12 = psVar11;
    psVar27 = psVar24;
    do {
      psVar11 = psVar12 + 1;
      sVar2 = *psVar12;
      iVar10 = puVar7[3];
      piVar30 = puVar7 + 2;
      sVar3 = *psVar27;
      puVar7[3] = (int)((uint6)((int6)(iVar10 >> 1) * (int6)sVar2 +
                               (int6)-(int)((ulonglong)((longlong)(*piVar30 >> 1) * (longlong)sVar3)
                                           >> 0x10) * 0x10000) >> 0x10);
      puVar7 = puVar7 + 2;
      *puVar7 = (int)((uint6)((int6)(*piVar30 >> 1) * (int6)sVar2 +
                             (int6)(int)((ulonglong)((longlong)(iVar10 >> 1) * (longlong)sVar3) >>
                                        0x10) * 0x10000) >> 0x10);
      psVar12 = psVar11;
      psVar27 = psVar27 + 1;
    } while (psVar11 != psVar28);
    psVar24 = psVar24 + 7;
    puVar17 = puVar17 + 0x10;
  } while (iVar13 != 0x78);
  puVar17 = param_1 + 0x10;
  piVar30 = local_410;
  while( true ) {
    iVar13 = 0;
    do {
      iVar10 = piVar4[iVar13 * 2];
      *(int *)((int)local_4b8 + iVar13) = piVar30[iVar13 * 2];
      *(int *)((int)local_4b8 + iVar13 + 4) = iVar10;
      iVar13 = iVar13 + 8;
    } while (iVar13 != 0x78);
    FUN_000a02e0(local_4b8);
    iVar13 = 0;
    do {
      uVar15 = *(undefined4 *)((int)local_4b8 + iVar13 + 4);
      param_1[iVar13 * 2] = *(undefined4 *)((int)local_4b8 + iVar13);
      param_1[iVar13 * 2 + 1] = uVar15;
      iVar13 = iVar13 + 8;
    } while (iVar13 != 0x78);
    param_1 = param_1 + 2;
    if (param_1 == puVar17) break;
    piVar4 = piVar30 + 3;
    piVar30 = piVar30 + 2;
  }
  return;
}
