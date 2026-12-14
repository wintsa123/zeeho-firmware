// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、LZCOUNT，操作全局量 DAT_000bc9fe、UNK_000bca10，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006b324
// 地址：0x6b324
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0006b324(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  size_t __n;
  undefined2 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short sVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  int *piVar25;
  short *psVar26;
  int *piVar27;
  int iVar28;
  int *piVar29;
  int iVar30;
  int *piVar31;
  int *piVar32;
  int iVar33;
  bool bVar34;
  int local_a8;
  char *local_a4;
  int local_60 [15];

  iVar6 = *(int *)(param_1 + 0x5c);
  uVar9 = (uint)*(byte *)(param_1 + 0x94) << 1;
  iVar10 = *(int *)(param_1 + 0xd8);
  piVar4 = *(int **)(param_1 + 0x450);
  if (iVar6 < 1) {
    __n = iVar6 << 2;
  }
  else {
    piVar15 = *(int **)(param_1 + 0x40c);
    __n = iVar6 * 4;
    piVar25 = (int *)(*(int *)(param_1 + 0x414) + -4);
    piVar21 = (int *)(*(int *)(param_1 + 0x410) + -4);
    piVar27 = (int *)(*(int *)(param_1 + 0x418) + -4);
    piVar32 = piVar15;
    piVar22 = local_60 + 4;
    piVar23 = local_60;
    piVar29 = local_60 + 6;
    piVar31 = local_60 + 2;
    do {
      piVar16 = piVar32 + 1;
      iVar2 = *piVar32;
      piVar25 = piVar25 + 1;
      piVar21 = piVar21 + 1;
      iVar5 = *piVar21;
      *piVar22 = *piVar25 + 0x1c;
      piVar27 = piVar27 + 1;
      iVar11 = *piVar27;
      *piVar23 = iVar2 + 0x1c;
      *piVar31 = iVar5 + 0x1c;
      *piVar29 = iVar11 + 0x1c;
      piVar32 = piVar16;
      piVar22 = piVar22 + 1;
      piVar23 = piVar23 + 1;
      piVar29 = piVar29 + 1;
      piVar31 = piVar31 + 1;
    } while (piVar16 != piVar15 + iVar6);
  }
  piVar25 = local_60 + 8;
  memset(local_60 + 0xc,0,__n);
  memset(piVar25,0,*(int *)(param_1 + 0x5c) << 2);
  if (piVar4[10] == 0x20) {
    piVar4[10] = 1;
    if (0 < *(int *)(param_1 + 0x58)) {
      iVar6 = *piVar4 + 0x225c;
      if (iVar6 < 1) {
        iVar6 = -0x80000000;
      }
      else {
        iVar2 = -0x80000000 - (iVar6 << (LZCOUNT(iVar6) - 1U & 0xff));
        uVar24 = 1 - LZCOUNT(iVar6);
        sVar14 = -0x8000;
        uVar20 = 0;
        psVar26 = &DAT_000bc9fe;
        iVar6 = iVar2;
        while( true ) {
          uVar20 = (uint)((uint6)((int6)iVar6 * (int6)sVar14 + (int6)(int)uVar20 * 0x10000) >> 0x10)
          ;
          iVar6 = (int)((ulonglong)((longlong)iVar6 * (longlong)iVar2) >> 0x20) << 1;
          if (psVar26 == (short *)&UNK_000bca10) break;
          sVar14 = *psVar26;
          psVar26 = psVar26 + 1;
        }
        iVar6 = (int)((longlong)(int)uVar20 * 0x71547653 + ((ulonglong)uVar20 << 0x20) >> 0x20);
        if (uVar24 == 0) {
          uVar20 = 5;
        }
        else {
          if ((int)uVar24 < 0) {
            uVar20 = ~uVar24;
          }
          else {
            uVar20 = uVar24;
          }
          iVar2 = LZCOUNT(uVar20);
          iVar6 = (uVar24 << (iVar2 - 2U & 0xff)) + (iVar6 >> (0x20U - iVar2 & 0xff));
          if (0 < (int)(0x1bU - iVar2)) {
            iVar6 = iVar6 << (0x1bU - iVar2 & 0xff);
            goto LAB_0006b93e;
          }
          uVar20 = iVar2 - 0x1b;
        }
        iVar6 = iVar6 >> (uVar20 & 0xff);
      }
LAB_0006b93e:
      piVar4[3] = iVar6;
    }
    iVar6 = *(int *)(param_1 + 0x5c);
    if (0 < iVar6) {
      piVar21 = piVar4 + 1;
      do {
        piVar27 = piVar21 + 1;
        iVar2 = *piVar21 + 0x89705f;
        if (iVar2 < 1) {
          iVar2 = -0x80000000;
        }
        else {
          uVar24 = 1 - LZCOUNT(iVar2);
          iVar5 = -0x80000000 - (iVar2 << (LZCOUNT(iVar2) - 1U & 0xff));
          sVar14 = -0x8000;
          uVar20 = 0;
          psVar26 = &DAT_000bc9fe;
          iVar2 = iVar5;
          while( true ) {
            uVar20 = (uint)((uint6)((int6)iVar2 * (int6)sVar14 + (int6)(int)uVar20 * 0x10000) >>
                           0x10);
            iVar2 = (int)((ulonglong)((longlong)iVar2 * (longlong)iVar5) >> 0x20) << 1;
            if (psVar26 == (short *)&UNK_000bca10) break;
            sVar14 = *psVar26;
            psVar26 = psVar26 + 1;
          }
          iVar2 = (int)((longlong)(int)uVar20 * 0x71547653 + ((ulonglong)uVar20 << 0x20) >> 0x20);
          if (uVar24 == 0) {
            uVar20 = 5;
          }
          else {
            if ((int)uVar24 < 0) {
              uVar20 = ~uVar24;
            }
            else {
              uVar20 = uVar24;
            }
            iVar5 = LZCOUNT(uVar20);
            iVar2 = (iVar2 >> (0x20U - iVar5 & 0xff)) + (uVar24 << (iVar5 - 2U & 0xff));
            if (0 < (int)(0x1bU - iVar5)) {
              iVar2 = iVar2 << (0x1bU - iVar5 & 0xff);
              goto LAB_0006b8d4;
            }
            uVar20 = iVar5 - 0x1b;
          }
          iVar2 = iVar2 >> (uVar20 & 0xff);
        }
LAB_0006b8d4:
        piVar21[3] = iVar2;
        piVar21 = piVar27;
      } while (piVar27 != piVar4 + 1 + iVar6);
    }
  }
  else {
    piVar4[10] = piVar4[10] + 1;
  }
  if (*(int *)(param_1 + 0x54) != 7) {
    return 0xfffffc2e;
  }
  iVar2 = 0;
  iVar6 = piVar4[9];
  piVar21 = (int *)(local_60[0] + 0x14);
  piVar27 = (int *)(local_60[1] + 0x14);
  piVar22 = (int *)(local_60[3] + 0x14);
  piVar32 = (int *)(local_60[2] + 0x14);
  psVar26 = (short *)(iVar6 + -2);
  do {
    piVar21 = piVar21 + 1;
    piVar27 = piVar27 + 1;
    piVar32 = piVar32 + 1;
    piVar22 = piVar22 + 1;
    psVar26 = psVar26 + 1;
    iVar5 = (*piVar21 + *piVar27) * 8;
    iVar11 = (*piVar32 + *piVar22) * 8;
    iVar2 = iVar2 + (int)((ulonglong)
                          ((longlong)
                           ((int)((ulonglong)((longlong)iVar5 * (longlong)iVar5) >> 0x20) +
                           (int)((ulonglong)((longlong)iVar11 * (longlong)iVar11) >> 0x20)) *
                          (longlong)*psVar26) >> 0x10);
  } while (piVar21 != (int *)(local_60[0] + 0x60));
  iVar2 = iVar2 >> 4;
  if (*(int *)(param_1 + 0x58) < 1) {
LAB_0006b450:
    local_a8 = *(int *)(param_1 + 0x5c);
    if (0 < local_a8) goto LAB_0006b460;
LAB_0006b6ba:
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    iVar2 = iVar2 << (uVar9 & 0xff);
    *piVar4 = (int)((ulonglong)((longlong)iVar2 * 0x6666668) >> 0x20) * 2 +
              (int)((ulonglong)((longlong)*piVar4 * 0x79999980) >> 0x20) * 2;
    if (iVar2 == 0) goto LAB_0006b450;
    if (0 < iVar2) {
      for (puVar7 = &DAT_000bc9fe; puVar7 != (undefined2 *)&UNK_000bca10; puVar7 = puVar7 + 1) {
      }
    }
    local_a8 = *(int *)(param_1 + 0x5c);
    if (local_a8 < 1) goto LAB_0006b6ba;
LAB_0006b460:
    iVar5 = 0;
    piVar27 = local_60 + 0xc;
    piVar21 = piVar4;
    do {
      piVar32 = piVar21 + 1;
      if (*piVar27 == 0) {
        piVar22 = (int *)(local_60[iVar5 + 4] + 0x14);
        piVar23 = (int *)(local_60[iVar5 + 6] + 0x14);
        iVar11 = 0;
        psVar26 = (short *)(iVar6 + -2);
        do {
          piVar22 = piVar22 + 1;
          piVar23 = piVar23 + 1;
          psVar26 = psVar26 + 1;
          iVar11 = iVar11 + (int)((ulonglong)
                                  ((longlong)
                                   ((int)((ulonglong)
                                          ((longlong)(*piVar23 << 5) * (longlong)(*piVar23 << 5)) >>
                                         0x20) +
                                   (int)((ulonglong)
                                         ((longlong)(*piVar22 << 5) * (longlong)(*piVar22 << 5)) >>
                                        0x20)) * (longlong)*psVar26) >> 0x10);
        } while (piVar22 != (int *)(local_60[iVar5 + 4] + 0x60));
        iVar11 = iVar11 * 4 << (uVar9 & 0xff);
        *piVar32 = (int)((ulonglong)((longlong)iVar11 * 0x6666668) >> 0x20) * 2 +
                   (int)((ulonglong)((longlong)*piVar32 * 0x79999980) >> 0x20) * 2;
        if (iVar11 == 0) {
          local_60[iVar5 + 10] = -0x3e000000;
        }
        else {
          if (iVar11 < 1) {
            iVar11 = -0x80000000;
          }
          else {
            psVar26 = (short *)&DAT_000bc9fc;
            uVar24 = 1 - LZCOUNT(iVar11);
            iVar12 = -0x80000000 - (iVar11 << (LZCOUNT(iVar11) - 1U & 0xff));
            sVar14 = -0x8000;
            uVar20 = 0;
            iVar11 = iVar12;
            while( true ) {
              psVar26 = psVar26 + 1;
              uVar20 = (uint)((uint6)((int6)iVar11 * (int6)sVar14 + (int6)(int)uVar20 * 0x10000) >>
                             0x10);
              iVar11 = (int)((ulonglong)((longlong)iVar11 * (longlong)iVar12) >> 0x20) << 1;
              if (psVar26 == (short *)&UNK_000bca10) break;
              sVar14 = *psVar26;
            }
            iVar11 = (int)((longlong)(int)uVar20 * 0x71547653 + ((ulonglong)uVar20 << 0x20) >> 0x20)
            ;
            if (uVar24 == 0) {
              uVar20 = 5;
            }
            else {
              if ((int)uVar24 < 0) {
                uVar20 = ~uVar24;
              }
              else {
                uVar20 = uVar24;
              }
              iVar12 = LZCOUNT(uVar20);
              iVar11 = (iVar11 >> (0x20U - iVar12 & 0xff)) + (uVar24 << (iVar12 - 2U & 0xff));
              if (0 < (int)(0x1bU - iVar12)) {
                iVar11 = iVar11 << (0x1bU - iVar12 & 0xff);
                goto LAB_0006b990;
              }
              uVar20 = iVar12 - 0x1b;
            }
            iVar11 = iVar11 >> (uVar20 & 0xff);
          }
LAB_0006b990:
          iVar11 = iVar11 - piVar21[4];
          if (iVar11 < -0x3e000000) {
            iVar11 = -0x3e000000;
          }
          local_60[iVar5 + 10] = iVar11;
        }
      }
      iVar5 = iVar5 + 1;
      piVar27 = piVar27 + 1;
      piVar21 = piVar32;
    } while (iVar5 != local_a8);
    if (iVar2 == 0) goto LAB_0006b4d0;
  }
  if (local_a8 < 1) {
    return 0;
  }
LAB_0006b4d0:
  iVar6 = 0;
  piVar21 = piVar25;
  piVar27 = piVar4 + 6;
  do {
    iVar2 = (int)((ulonglong)((longlong)*piVar21 * 0x73333300) >> 0x20) * 2 + 0x3333334;
    if (iVar2 < 0x5a3d7081) {
      if (iVar2 < 0xb58f6f0) {
        *piVar21 = 0xb58f6f0;
        iVar2 = 0xb58f6f0;
      }
      else {
        *piVar21 = iVar2;
      }
    }
    else {
      *piVar21 = 0x5a3d7080;
      iVar2 = 0x5a3d7080;
    }
    iVar6 = iVar6 + 1;
    iVar2 = (int)((ulonglong)((longlong)iVar2 * 0x39999980) >> 0x20) * 2 +
            (int)((ulonglong)((longlong)*piVar27 * 0x46666680) >> 0x20) * 2;
    *piVar21 = iVar2;
    *piVar27 = iVar2;
    piVar21 = piVar21 + 1;
    piVar27 = piVar27 + 1;
  } while (iVar6 < local_a8);
  iVar2 = *(int *)(param_1 + 0x40c);
  iVar28 = 0;
  iVar5 = *(int *)(param_1 + 0xd0);
  iVar17 = *(int *)(param_1 + 0x414);
  iVar6 = iVar5 * 4;
  iVar11 = *(int *)(param_1 + 0x418);
  iVar18 = *(int *)(param_1 + 0x410);
  iVar12 = iVar6 + -4;
  local_a4 = "";
  do {
    if (*(char *)(*local_a4 + param_2 + 0xbb6) == '\0') {
      iVar3 = (iVar10 - iVar5) + -1;
      if (-1 < iVar3) {
        piVar21 = (int *)(*(int *)(iVar2 + iVar28 * 4) + iVar12);
        piVar27 = (int *)(*(int *)(iVar17 + iVar28 * 4) + iVar12);
        piVar32 = (int *)(*(int *)(iVar18 + iVar28 * 4) + iVar12);
        piVar22 = (int *)(*(int *)(iVar11 + iVar28 * 4) + iVar6);
        do {
          piVar21 = piVar21 + 1;
          piVar27 = piVar27 + 1;
          *piVar21 = *piVar21 + *piVar27;
          piVar32 = piVar32 + 1;
          bVar34 = iVar3 != 0;
          *piVar32 = *piVar32 + *piVar22;
          iVar3 = iVar3 + -1;
          piVar22 = piVar22 + 1;
        } while (bVar34);
      }
    }
    else {
      iVar3 = *(int *)(iVar2 + iVar28 * 4);
      iVar30 = *(int *)(iVar11 + iVar28 * 4);
      iVar8 = *(int *)(iVar18 + iVar28 * 4);
      iVar19 = piVar25[iVar28];
      iVar33 = *(int *)(iVar17 + iVar28 * 4);
      iVar13 = piVar4[8];
      if (-1 < 0xe - iVar5) {
        psVar26 = (short *)(iVar13 + -2);
        piVar21 = (int *)(iVar3 + iVar12);
        piVar27 = (int *)(iVar33 + iVar12);
        piVar32 = (int *)(iVar8 + iVar12);
        piVar22 = (int *)(iVar30 + iVar6);
        do {
          piVar21 = piVar21 + 1;
          psVar26 = psVar26 + 1;
          piVar27 = piVar27 + 1;
          iVar1 = (int)((ulonglong)((longlong)iVar19 * (longlong)*psVar26) >> 0x10);
          *piVar21 = *piVar21 +
                     (int)((ulonglong)((longlong)*piVar27 * (longlong)iVar1) >> 0x20) * 0x10;
          piVar32 = piVar32 + 1;
          *piVar32 = *piVar32 +
                     (int)((ulonglong)((longlong)*piVar22 * (longlong)iVar1) >> 0x20) * 0x10;
          piVar22 = piVar22 + 1;
        } while ((short *)(iVar13 + (0xe - iVar5) * 2) != psVar26);
      }
      iVar13 = iVar10 + -0x10;
      if (-1 < iVar13) {
        piVar21 = (int *)(iVar3 + 0x38);
        piVar27 = (int *)(iVar33 + 0x38);
        piVar32 = (int *)(iVar8 + 0x38);
        piVar22 = (int *)(iVar30 + 0x3c);
        do {
          piVar21 = piVar21 + 1;
          piVar27 = piVar27 + 1;
          *piVar21 = *piVar21 +
                     (int)((ulonglong)((longlong)*piVar27 * (longlong)iVar19) >> 0x20) * 8;
          piVar32 = piVar32 + 1;
          *piVar32 = *piVar32 +
                     (int)((ulonglong)((longlong)*piVar22 * (longlong)iVar19) >> 0x20) * 8;
          bVar34 = iVar13 != 0;
          iVar13 = iVar13 + -1;
          piVar22 = piVar22 + 1;
        } while (bVar34);
      }
    }
    iVar3 = iVar28 + 1;
    iVar28 = 1;
    local_a4 = local_a4 + 1;
  } while (iVar3 < local_a8);
  return 0;
}
