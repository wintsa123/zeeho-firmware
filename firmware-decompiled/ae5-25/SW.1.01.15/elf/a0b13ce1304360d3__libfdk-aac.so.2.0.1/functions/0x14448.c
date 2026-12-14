// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、LZCOUNT，操作全局量 DAT_000ac5b0、DAT_000ac4e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014448
// 地址：0x14448
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00014448(uint *param_1,int param_2,int param_3)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  uint uVar11;
  char cVar12;
  byte *pbVar13;
  uint uVar14;
  short *psVar15;
  uint *puVar16;
  int iVar17;
  char cVar18;
  short sVar19;
  int iVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  int iVar24;
  uint *puVar25;
  int iVar26;
  byte *pbVar27;
  short sVar28;
  uint *puVar29;
  uint uVar30;
  int iVar31;
  short *psVar32;
  short *local_1054;
  short *local_1044;
  char *local_1040;
  uint auStack_1028 [4];
  uint auStack_1018 [1020];
  uint uStack_28;

  sVar28 = *(short *)((int)param_1 + 0xe);
  puVar29 = (uint *)param_1[1];
  FUN_000a8b30(auStack_1028,0x1000);
  if (sVar28 == 0) {
    sVar28 = 0;
  }
  else {
    pbVar27 = (byte *)((int)param_1 + 0x1afb);
    pbVar13 = pbVar27 + sVar28;
    sVar28 = 0;
    puVar22 = param_1 + 0x63f;
    puVar25 = param_1 + 0x52f;
    puVar7 = puVar29;
    do {
      pbVar27 = pbVar27 + 1;
      uVar30 = (uint)(ushort)*puVar25 << (&DAT_000ac5b0)[*pbVar27] & 0xffff;
      if (uVar30 != 0) {
        puVar16 = auStack_1028 + (ushort)*puVar22 + 1;
        uVar1 = *(ushort *)(&DAT_000ac4e0 + (uint)*pbVar27 * 2);
        uVar14 = uVar30;
        puVar23 = puVar7;
        do {
          uVar11 = *puVar23;
          uVar6 = (uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f);
          if (uVar1 < uVar6) {
            if (uVar6 != 0x2000) {
              uVar11 = 0x2000;
              sVar28 = sVar28 + 1;
            }
          }
          uVar14 = uVar14 - 1;
          puVar16[-1] = uVar11;
          puVar16 = puVar16 + 1;
          puVar23 = puVar23 + 1;
        } while (uVar14 != 0);
        puVar7 = puVar7 + uVar30;
      }
      puVar22 = (uint *)((int)puVar22 + 2);
      puVar25 = (uint *)((int)puVar25 + 2);
    } while (pbVar13 != pbVar27);
  }
  if (*(int *)(param_2 + 0x52c) == 2) {
    puVar25 = puVar29 + 0x80;
    iVar20 = *(int *)(param_2 + 0x534);
    puVar22 = auStack_1018;
    iVar31 = *(int *)(param_2 + 0x540);
    iVar26 = 0;
    psVar15 = *(short **)(param_3 + 4);
    do {
      puVar23 = puVar25 + -0x80;
      puVar7 = puVar22;
      do {
        puVar16 = puVar23 + -1;
        puVar5 = puVar7 + -4;
        do {
          puVar21 = puVar5;
          puVar16 = puVar16 + 1;
          *puVar16 = *puVar21;
          puVar5 = puVar21 + 1;
        } while (puVar21 + 1 != puVar7);
        puVar23 = puVar23 + 4;
        puVar7 = puVar21 + 0x21;
      } while (puVar23 != puVar25);
      iVar26 = iVar26 + 4;
      puVar25 = puVar23 + iVar20;
      puVar22 = puVar22 + 4;
    } while (iVar26 != 0x20);
    cVar2 = *(char *)(param_2 + 0x528);
    cVar3 = *(char *)(param_2 + 0x530);
    if ('\0' < cVar2) {
      local_1044 = (short *)(iVar31 + -2);
      cVar18 = '\0';
      cVar10 = '\0';
      local_1040 = (char *)(param_2 + 0x520);
      do {
        cVar12 = *local_1040;
        if ('\0' < cVar3) {
          local_1054 = local_1044;
          iVar26 = 0;
          psVar32 = psVar15;
          do {
            local_1054 = local_1054 + 1;
            sVar4 = *local_1054;
            if ('\0' < cVar12) {
              iVar17 = ((int)sVar4 & 3U) * 0xe;
              cVar8 = cVar18;
              do {
                iVar24 = (int)*psVar32;
                sVar19 = (short)((int)sVar4 >> 2);
                if (iVar24 < psVar32[1]) {
                  uVar30 = 0;
                  do {
                    puVar22 = puVar29 + iVar24 + iVar20 * cVar8;
                    do {
                      puVar25 = puVar22 + 1;
                      uVar14 = *puVar22;
                      if ((int)uVar14 < 0) {
                        uVar14 = -uVar14;
                      }
                      if ((int)uVar30 < (int)uVar14) {
                        uVar30 = uVar14;
                      }
                      puVar22 = puVar25;
                    } while (puVar29 + iVar24 + iVar20 * cVar8 + 4 != puVar25);
                    iVar24 = (int)(short)((short)iVar24 + 4);
                  } while (iVar24 < psVar32[1]);
                  if ((int)uVar30 < 0x2000) {
                    if (uVar30 == 0) goto LAB_000146ce;
                  }
                  else {
                    uVar30 = 0x1fff;
                  }
                  uVar14 = uVar30 << LZCOUNT(uVar30);
                  uVar6 = (uVar14 & 0x7fffffff) >> 0x17;
                  iVar24 = 0x20 - LZCOUNT(uVar30);
                  uVar30 = (uVar14 & 0x7fffff) >> 0x13;
                  sVar19 = sVar19 - (((short)LZCOUNT((int)((ulonglong)
                                                           ((longlong)
                                                            (int)(*(int *)(&DAT_000b0274 + uVar6 * 4
                                                                          ) *
                                                                  (0x10 - uVar30 & 0xffff) +
                                                                 *(int *)(&DAT_000b0274 +
                                                                         (uVar6 + 1) * 4) * uVar30)
                                                           * (longlong)
                                                             *(int *)(&DAT_000b0194 +
                                                                     (iVar24 + iVar17) * 4)) >> 0x20
                                                          )) -
                                     (short)(char)(&DAT_000b015c)[iVar24 + iVar17]) + -3);
                }
LAB_000146ce:
                cVar9 = cVar8 + '\x01';
                *(short *)(iVar31 + 0x100 + ((short)cVar8 * 0x10 + iVar26) * 2) = sVar19;
                cVar8 = cVar9;
              } while ((char)(cVar12 + cVar18) != cVar9);
            }
            iVar26 = iVar26 + 1;
            psVar32 = psVar32 + 1;
          } while ((char)iVar26 < cVar3);
          cVar12 = *local_1040;
        }
        cVar10 = cVar10 + '\x01';
        cVar18 = cVar18 + cVar12;
        local_1044 = local_1044 + 0x10;
        local_1040 = local_1040 + 1;
      } while (cVar10 < cVar2);
    }
  }
  else {
    puVar29 = puVar29 + -1;
    puVar22 = auStack_1028;
    do {
      puVar25 = puVar22 + 1;
      puVar29 = puVar29 + 1;
      *puVar29 = *puVar22;
      puVar22 = puVar25;
    } while (puVar25 != &uStack_28);
  }
  if (sVar28 != 0) {
    *param_1 = *param_1 | 2;
  }
  return;
}
