// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xc00、0x400、0x800。
// 名称：FUN_000faec4
// 地址：0xfaec4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000faec4(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  byte *pbVar18;
  int iVar19;
  byte *pbVar20;
  int iVar21;
  byte *pbVar22;
  uint uVar23;
  byte *pbVar24;
  char *pcVar25;
  byte *local_1344;
  int local_1340;
  byte local_1328 [256];
  byte local_1228 [256];
  byte local_1128 [256];
  char acStack_1028 [1024];
  char local_c28 [1024];
  char local_828 [1024];
  char local_428 [1028];

  pcVar25 = acStack_1028;
  iVar10 = *(int *)(param_1 + 0x3c);
  pcVar12 = pcVar25;
  iVar21 = iVar10 + 0x30;
  do {
    bVar7 = *(byte *)(iVar21 + -4);
    bVar8 = *(byte *)(iVar21 + -2);
    cVar9 = *(char *)(iVar21 + -1);
    iVar19 = (uint)bVar7 * -0x26 + (uint)*(byte *)(iVar21 + -3) * 0x70;
    pcVar11 = pcVar12 + 1;
    *pcVar12 = (char)(((short)(ushort)bVar8 * 0x42 +
                      (short)(ushort)bVar7 * 0x19 + (uint)*(byte *)(iVar21 + -3) * 0x81) / 0xff) +
               '\x10';
    pcVar12[0xc00] = cVar9;
    pcVar12[0x400] = (char)((int)((uint)bVar8 * -0x4a + iVar19) / 0xff) + -0x80;
    pcVar12[0x800] =
         (char)((int)((uint)bVar8 * -0x5e + (short)(ushort)bVar7 * 0x14 + iVar19) / 0xff) + -0x80;
    pcVar12 = pcVar11;
    iVar21 = iVar21 + 4;
  } while (local_c28 != pcVar11);
  iVar21 = 0;
  do {
    iVar19 = 0;
    pcVar12 = pcVar25;
    pcVar11 = pcVar25 + 0x20;
    do {
      iVar16 = (iVar21 >> 1) * 0x10 + (iVar19 >> 1);
      iVar19 = iVar19 + 2;
      bVar7 = pcVar12[0x800];
      bVar8 = pcVar12[0x801];
      bVar2 = pcVar12[0xc00];
      bVar3 = pcVar12[0xc01];
      bVar4 = pcVar11[0x800];
      local_1328[iVar16] =
           (byte)((int)((uint)(byte)pcVar12[0x400] + (uint)(byte)pcVar12[0x401] +
                        (uint)(byte)pcVar11[0x400] + (uint)(byte)pcVar11[0x401]) >> 2);
      bVar5 = pcVar11[0xc00];
      bVar6 = pcVar11[0xc01];
      local_1228[iVar16] =
           (byte)((int)((uint)bVar7 + (uint)bVar8 + (uint)bVar4 + (uint)(byte)pcVar11[0x801]) >> 2);
      local_1128[iVar16] = (byte)((int)((uint)bVar3 + (uint)bVar2 + (uint)bVar5 + (uint)bVar6) >> 2)
      ;
      pcVar12 = pcVar12 + 2;
      pcVar11 = pcVar11 + 2;
    } while (iVar19 != 0x20);
    iVar21 = iVar21 + 2;
    pcVar25 = pcVar25 + 0x40;
  } while (iVar21 != 0x20);
  piVar17 = *(int **)(iVar10 + 8);
  iVar21 = (param_2 >> 1) + 1;
  iVar19 = *piVar17 + piVar17[8] * param_3 + param_2;
  pbVar20 = (byte *)(piVar17[1] + piVar17[9] * (param_3 >> 1) + iVar21);
  pbVar18 = (byte *)(piVar17[2] + piVar17[10] * (param_3 >> 1) + iVar21);
  if (1 < *(int *)(param_1 + 0x7c) - param_3) {
    local_1344 = (byte *)(acStack_1028 + 0x20);
    local_1340 = 0;
    do {
      iVar16 = *(int *)(param_1 + 0x78) - param_2;
      iVar21 = iVar16;
      if (0x1f < iVar16) {
        iVar21 = 0x20;
      }
      iVar1 = iVar21 / 2;
      if (0 < iVar16) {
        pbVar13 = (byte *)(iVar19 + -1);
        pbVar22 = local_1344 + -0x20;
        do {
          pbVar24 = pbVar13 + 1;
          pbVar14 = pbVar13 + (2 - iVar19);
          *pbVar24 = *pbVar24 +
                     (char)((uint)pbVar22[0xc00] * ((uint)*pbVar22 - (uint)*pbVar24) >> 8);
          pbVar13 = pbVar24;
          pbVar22 = pbVar22 + 1;
        } while ((int)pbVar14 < iVar21);
        pbVar24 = (byte *)(iVar19 + *(int *)(*(int *)(iVar10 + 8) + 0x20));
        pbVar13 = pbVar24;
        pbVar22 = local_1344;
        do {
          pbVar14 = pbVar13 + 1;
          *pbVar13 = *pbVar13 +
                     (char)((uint)pbVar22[0xc00] * ((uint)*pbVar22 - (uint)*pbVar13) >> 8);
          pbVar13 = pbVar14;
          pbVar22 = pbVar22 + 1;
        } while ((int)pbVar14 - (int)pbVar24 < iVar21);
      }
      iVar15 = (local_1340 >> 1) * 0x10;
      if (1 < iVar16) {
        uVar23 = (uint)local_1128[iVar15];
        *pbVar20 = *pbVar20 + (char)(uVar23 * ((uint)local_1328[iVar15] - (uint)*pbVar20) >> 8);
        if (iVar21 < 4) {
          *pbVar18 = *pbVar18 + (char)(uVar23 * ((uint)local_1228[iVar15] - (uint)*pbVar18) >> 8);
        }
        else {
          pbVar20[1] = pbVar20[1] +
                       (char)((uint)local_1128[iVar15 + 1] *
                              ((uint)local_1328[iVar15 + 1] - (uint)pbVar20[1]) >> 8);
          if ((((((iVar1 != 2) &&
                 (pbVar20[2] = pbVar20[2] +
                               (char)((uint)local_1128[iVar15 + 2] *
                                      ((uint)local_1328[iVar15 + 2] - (uint)pbVar20[2]) >> 8),
                 iVar1 != 3)) &&
                (pbVar20[3] = pbVar20[3] +
                              (char)((uint)local_1128[iVar15 + 3] *
                                     ((uint)local_1328[iVar15 + 3] - (uint)pbVar20[3]) >> 8),
                iVar1 != 4)) &&
               ((pbVar20[4] = pbVar20[4] +
                              (char)((uint)local_1128[iVar15 + 4] *
                                     ((uint)local_1328[iVar15 + 4] - (uint)pbVar20[4]) >> 8),
                iVar1 != 5 &&
                (pbVar20[5] = pbVar20[5] +
                              (char)((uint)local_1128[iVar15 + 5] *
                                     ((uint)local_1328[iVar15 + 5] - (uint)pbVar20[5]) >> 8),
                iVar1 != 6)))) &&
              (pbVar20[6] = pbVar20[6] +
                            (char)((uint)local_1128[iVar15 + 6] *
                                   ((uint)local_1328[iVar15 + 6] - (uint)pbVar20[6]) >> 8),
              iVar1 != 7)) &&
             ((((pbVar20[7] = pbVar20[7] +
                              (char)((uint)local_1128[iVar15 + 7] *
                                     ((uint)local_1328[iVar15 + 7] - (uint)pbVar20[7]) >> 8),
                iVar1 != 8 &&
                (pbVar20[8] = pbVar20[8] +
                              (char)((uint)local_1128[iVar15 + 8] *
                                     ((uint)local_1328[iVar15 + 8] - (uint)pbVar20[8]) >> 8),
                iVar1 != 9)) &&
               ((pbVar20[9] = pbVar20[9] +
                              (char)((uint)local_1128[iVar15 + 9] *
                                     ((uint)local_1328[iVar15 + 9] - (uint)pbVar20[9]) >> 8),
                iVar1 != 10 &&
                (((pbVar20[10] = pbVar20[10] +
                                 (char)((uint)local_1128[iVar15 + 10] *
                                        ((uint)local_1328[iVar15 + 10] - (uint)pbVar20[10]) >> 8),
                  iVar1 != 0xb &&
                  (pbVar20[0xb] = pbVar20[0xb] +
                                  (char)((uint)local_1128[iVar15 + 0xb] *
                                         ((uint)local_1328[iVar15 + 0xb] - (uint)pbVar20[0xb]) >> 8)
                  , iVar1 != 0xc)) &&
                 (pbVar20[0xc] = pbVar20[0xc] +
                                 (char)((uint)local_1128[iVar15 + 0xc] *
                                        ((uint)local_1328[iVar15 + 0xc] - (uint)pbVar20[0xc]) >> 8),
                 iVar1 != 0xd)))))) &&
              ((pbVar20[0xd] = pbVar20[0xd] +
                               (char)((uint)local_1128[iVar15 + 0xd] *
                                      ((uint)local_1328[iVar15 + 0xd] - (uint)pbVar20[0xd]) >> 8),
               iVar1 != 0xe &&
               (pbVar20[0xe] = pbVar20[0xe] +
                               (char)((uint)local_1128[iVar15 + 0xe] *
                                      ((uint)local_1328[iVar15 + 0xe] - (uint)pbVar20[0xe]) >> 8),
               iVar1 == 0x10)))))) {
            pbVar20[0xf] = pbVar20[0xf] +
                           (char)((uint)local_1128[iVar15 + 0xf] *
                                  ((uint)local_1328[iVar15 + 0xf] - (uint)pbVar20[0xf]) >> 8);
          }
          bVar7 = local_1228[iVar15];
          pbVar18[1] = pbVar18[1] +
                       (char)((uint)local_1128[iVar15 + 1] *
                              ((uint)local_1228[iVar15 + 1] - (uint)pbVar18[1]) >> 8);
          *pbVar18 = *pbVar18 + (char)(uVar23 * ((uint)bVar7 - (uint)*pbVar18) >> 8);
          if ((((iVar1 != 2) &&
               (pbVar18[2] = pbVar18[2] +
                             (char)((uint)local_1128[iVar15 + 2] *
                                    ((uint)local_1228[iVar15 + 2] - (uint)pbVar18[2]) >> 8),
               iVar1 != 3)) &&
              ((pbVar18[3] = pbVar18[3] +
                             (char)((uint)local_1128[iVar15 + 3] *
                                    ((uint)local_1228[iVar15 + 3] - (uint)pbVar18[3]) >> 8),
               iVar1 != 4 &&
               (((pbVar18[4] = pbVar18[4] +
                               (char)((uint)local_1128[iVar15 + 4] *
                                      ((uint)local_1228[iVar15 + 4] - (uint)pbVar18[4]) >> 8),
                 iVar1 != 5 &&
                 (pbVar18[5] = pbVar18[5] +
                               (char)((uint)local_1128[iVar15 + 5] *
                                      ((uint)local_1228[iVar15 + 5] - (uint)pbVar18[5]) >> 8),
                 iVar1 != 6)) &&
                (pbVar18[6] = pbVar18[6] +
                              (char)((uint)local_1128[iVar15 + 6] *
                                     ((uint)local_1228[iVar15 + 6] - (uint)pbVar18[6]) >> 8),
                iVar1 != 7)))))) &&
             (((pbVar18[7] = pbVar18[7] +
                             (char)((uint)local_1128[iVar15 + 7] *
                                    ((uint)local_1228[iVar15 + 7] - (uint)pbVar18[7]) >> 8),
               iVar1 != 8 &&
               (pbVar18[8] = pbVar18[8] +
                             (char)((uint)local_1128[iVar15 + 8] *
                                    ((uint)local_1228[iVar15 + 8] - (uint)pbVar18[8]) >> 8),
               iVar1 != 9)) &&
              ((pbVar18[9] = pbVar18[9] +
                             (char)((uint)local_1128[iVar15 + 9] *
                                    ((uint)local_1228[iVar15 + 9] - (uint)pbVar18[9]) >> 8),
               iVar1 != 10 &&
               (((pbVar18[10] = pbVar18[10] +
                                (char)((uint)local_1128[iVar15 + 10] *
                                       ((uint)local_1228[iVar15 + 10] - (uint)pbVar18[10]) >> 8),
                 iVar1 != 0xb &&
                 (pbVar18[0xb] = pbVar18[0xb] +
                                 (char)((uint)local_1128[iVar15 + 0xb] *
                                        ((uint)local_1228[iVar15 + 0xb] - (uint)pbVar18[0xb]) >> 8),
                 iVar1 != 0xc)) &&
                ((pbVar18[0xc] = pbVar18[0xc] +
                                 (char)((uint)local_1128[iVar15 + 0xc] *
                                        ((uint)local_1228[iVar15 + 0xc] - (uint)pbVar18[0xc]) >> 8),
                 iVar1 != 0xd &&
                 ((pbVar18[0xd] = pbVar18[0xd] +
                                  (char)((uint)local_1128[iVar15 + 0xd] *
                                         ((uint)local_1228[iVar15 + 0xd] - (uint)pbVar18[0xd]) >> 8)
                  , iVar1 != 0xe &&
                  (pbVar18[0xe] = pbVar18[0xe] +
                                  (char)((uint)local_1128[iVar15 + 0xe] *
                                         ((uint)local_1228[iVar15 + 0xe] - (uint)pbVar18[0xe]) >> 8)
                  , iVar1 == 0x10)))))))))))) {
            pbVar18[0xf] = pbVar18[0xf] +
                           (char)((uint)local_1128[iVar15 + 0xf] *
                                  ((uint)local_1228[iVar15 + 0xf] - (uint)pbVar18[0xf]) >> 8);
          }
        }
      }
      iVar21 = *(int *)(iVar10 + 8);
      local_1340 = local_1340 + 2;
      local_1344 = local_1344 + 0x40;
      iVar19 = iVar19 + *(int *)(iVar21 + 0x20) * 2;
      iVar16 = *(int *)(param_1 + 0x7c) - param_3;
      pbVar20 = pbVar20 + *(int *)(iVar21 + 0x24);
      pbVar18 = pbVar18 + *(int *)(iVar21 + 0x28);
      if (0x1f < iVar16) {
        iVar16 = 0x20;
      }
    } while (local_1340 < iVar16 + -1);
  }
  return;
}
