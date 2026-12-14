// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_000bbb90、LAB_0006a1ac，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006a06c
// 地址：0x6a06c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0006a06c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint *puVar23;
  int *piVar24;
  undefined1 *puVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int *piVar29;
  int *piVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  bool bVar34;
  int local_29c;
  int *local_28c;
  int local_230 [8];
  int iStack_210;
  int local_20c [8];
  int iStack_1ec;
  undefined1 auStack_1e8 [44];
  uint uStack_1bc;
  uint local_1b8 [30];
  undefined1 auStack_140 [48];
  uint local_110 [30];
  int local_98;
  int local_94 [28];

  piVar1 = *(int **)(param_1 + 0x448);
  iVar17 = *(int *)(param_1 + 0xd8);
  iVar12 = *piVar1;
  iVar5 = piVar1[1];
  iVar2 = *(int *)(param_1 + 4);
  iVar13 = (0x7fffffff - iVar12) * 0x100;
  iVar18 = iVar17;
  if (0x29 < iVar17) {
    iVar18 = 0x2a;
  }
  if (0 < param_3) {
    bVar34 = true;
    local_29c = 0;
    do {
      if (param_2 == 0) {
        if ((char)(&DAT_000bbb90)[local_29c + *(int *)(param_1 + 0x54) * 2] != -1) {
          bVar34 = *(char *)((char)(&DAT_000bbb90)[local_29c + *(int *)(param_1 + 0x54) * 2] +
                             param_5 + 0xb34) != '\0';
          if (iVar17 < 0xd) {
            uVar14 = 0;
          }
          else {
            piVar29 = (int *)(*(int *)(*(int *)(param_1 + 0x414) + local_29c * 4) + 0x2c);
            piVar24 = (int *)(*(int *)(*(int *)(param_1 + 0x410) + local_29c * 4) + 0x2c);
            piVar19 = (int *)(*(int *)(*(int *)(param_1 + 0x418) + local_29c * 4) + 0x2c);
            piVar30 = (int *)(*(int *)(*(int *)(param_1 + 0x40c) + local_29c * 4) + 0x2c);
            iVar3 = 0xc;
            uVar14 = 0;
            puVar23 = &uStack_1bc;
            do {
              piVar30 = piVar30 + 1;
              iVar3 = iVar3 + 1;
              piVar29 = piVar29 + 1;
              piVar24 = piVar24 + 1;
              iVar6 = *piVar24;
              piVar19 = piVar19 + 1;
              iVar26 = *piVar19;
              uVar11 = *piVar30 + *piVar29;
              puVar23[1] = uVar11;
              uVar7 = iVar6 + iVar26;
              if ((int)uVar11 < 0) {
                uVar11 = -uVar11;
              }
              puVar23[0x2b] = uVar7;
              if ((int)uVar7 < 0) {
                uVar7 = -uVar7;
              }
              uVar14 = uVar14 | uVar11 | uVar7;
              puVar23 = puVar23 + 1;
            } while (iVar3 < iVar18);
          }
          puVar25 = auStack_1e8;
          puVar10 = auStack_140;
          uVar14 = LZCOUNT(uVar14) - 1U & ~((int)(LZCOUNT(uVar14) - 1U) >> 0x1f);
          iVar3 = local_29c;
          goto LAB_0006a1ac;
        }
      }
      else {
        iVar3 = local_29c + *(int *)(param_1 + 0x5c);
        puVar25 = *(undefined1 **)(*(int *)(param_1 + 0x3c8) + local_29c * 4);
        puVar10 = *(undefined1 **)(*(int *)(param_1 + 0x3cc) + local_29c * 4);
        if (iVar17 < 0xd) {
          uVar14 = 0;
        }
        else {
          puVar23 = (uint *)(puVar25 + 0x2c);
          puVar16 = (uint *)(puVar10 + 0x2c);
          uVar14 = 0;
          iVar6 = 0xc;
          do {
            puVar23 = puVar23 + 1;
            uVar11 = *puVar23;
            iVar6 = iVar6 + 1;
            puVar16 = puVar16 + 1;
            uVar7 = *puVar16;
            if ((int)uVar11 < 0) {
              uVar11 = -uVar11;
            }
            if ((int)uVar7 < 0) {
              uVar7 = -uVar7;
            }
            uVar14 = uVar14 | uVar11 | uVar7;
          } while (iVar6 < iVar18);
        }
        uVar14 = LZCOUNT(uVar14) - 1U & ~((int)(LZCOUNT(uVar14) - 1U) >> 0x1f);
LAB_0006a1ac:
        iVar26 = *(int *)(puVar10 + 0x30) << (uVar14 & 0xff);
        iVar6 = *(int *)(puVar25 + 0x30) << (uVar14 & 0xff);
        local_98 = (int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20) +
                   (int)((ulonglong)((longlong)iVar26 * (longlong)iVar26) >> 0x20) >> 4;
        iVar28 = *(int *)(param_1 + 0xd8);
        iVar6 = *(int *)(puVar25 + 0x34) << (uVar14 & 0xff);
        iVar26 = *(int *)(puVar10 + 0x34) << (uVar14 & 0xff);
        local_94[0] = (int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20) +
                      (int)((ulonglong)((longlong)iVar26 * (longlong)iVar26) >> 0x20) >> 4;
        iVar6 = *(int *)(puVar25 + 0x38) << (uVar14 & 0xff);
        iVar26 = *(int *)(puVar10 + 0x38) << (uVar14 & 0xff);
        local_94[1] = (int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20) +
                      (int)((ulonglong)((longlong)iVar26 * (longlong)iVar26) >> 0x20) >> 4;
        iVar6 = *(int *)(puVar25 + 0x3c) << (uVar14 & 0xff);
        iVar26 = *(int *)(puVar10 + 0x3c) << (uVar14 & 0xff);
        local_94[2] = (int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20) +
                      (int)((ulonglong)((longlong)iVar26 * (longlong)iVar26) >> 0x20) >> 4;
        iVar20 = *(int *)(puVar25 + 0x44) << (uVar14 & 0xff);
        iVar6 = *(int *)(puVar10 + 0x44) << (uVar14 & 0xff);
        iVar15 = *(int *)(puVar25 + 0x40) << (uVar14 & 0xff);
        iVar26 = *(int *)(puVar10 + 0x40) << (uVar14 & 0xff);
        local_94[3] = ((int)((ulonglong)((longlong)iVar20 * (longlong)iVar20) >> 0x20) +
                       (int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20) >> 4) +
                      ((int)((ulonglong)((longlong)iVar15 * (longlong)iVar15) >> 0x20) +
                       (int)((ulonglong)((longlong)iVar26 * (longlong)iVar26) >> 0x20) >> 4);
        iVar6 = *(int *)(puVar25 + 0x4c) << (uVar14 & 0xff);
        iVar26 = *(int *)(puVar10 + 0x4c) << (uVar14 & 0xff);
        iVar20 = *(int *)(puVar25 + 0x48) << (uVar14 & 0xff);
        iVar21 = *(int *)(puVar10 + 0x48) << (uVar14 & 0xff);
        iVar15 = *(int *)(puVar10 + 0x50) << (uVar14 & 0xff);
        iVar22 = *(int *)(puVar25 + 0x50) << (uVar14 & 0xff);
        local_94[4] = ((int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20) +
                       (int)((ulonglong)((longlong)iVar26 * (longlong)iVar26) >> 0x20) >> 4) +
                      ((int)((ulonglong)((longlong)iVar20 * (longlong)iVar20) >> 0x20) +
                       (int)((ulonglong)((longlong)iVar21 * (longlong)iVar21) >> 0x20) >> 4) +
                      ((int)((ulonglong)((longlong)iVar15 * (longlong)iVar15) >> 0x20) +
                       (int)((ulonglong)((longlong)iVar22 * (longlong)iVar22) >> 0x20) >> 4);
        iVar20 = *(int *)(puVar25 + 0x58) << (uVar14 & 0xff);
        iVar6 = *(int *)(puVar10 + 0x58) << (uVar14 & 0xff);
        iVar15 = *(int *)(puVar25 + 0x54) << (uVar14 & 0xff);
        iVar26 = *(int *)(puVar10 + 0x54) << (uVar14 & 0xff);
        local_94[5] = ((int)((ulonglong)((longlong)iVar20 * (longlong)iVar20) >> 0x20) +
                       (int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20) >> 4) +
                      ((int)((ulonglong)((longlong)iVar15 * (longlong)iVar15) >> 0x20) +
                       (int)((ulonglong)((longlong)iVar26 * (longlong)iVar26) >> 0x20) >> 4);
        if (iVar28 < 0x18) {
          local_94[6] = 0;
          local_94[7] = 0;
        }
        else {
          iVar26 = *(int *)(puVar10 + 0x5c) << (uVar14 & 0xff);
          iVar6 = *(int *)(puVar25 + 0x5c) << (uVar14 & 0xff);
          local_94[5] = local_94[5] +
                        ((int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20) +
                         (int)((ulonglong)((longlong)iVar26 * (longlong)iVar26) >> 0x20) >> 4);
          iVar6 = *(int *)(puVar25 + 0x60) << (uVar14 & 0xff);
          iVar26 = *(int *)(puVar10 + 0x60) << (uVar14 & 0xff);
          local_94[5] = local_94[5] +
                        ((int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20) +
                         (int)((ulonglong)((longlong)iVar26 * (longlong)iVar26) >> 0x20) >> 4);
          iVar21 = *(int *)(puVar25 + 0x68) << (uVar14 & 0xff);
          iVar31 = *(int *)(puVar10 + 0x68) << (uVar14 & 0xff);
          iVar27 = *(int *)(puVar25 + 100) << (uVar14 & 0xff);
          iVar6 = *(int *)(puVar10 + 100) << (uVar14 & 0xff);
          iVar32 = *(int *)(puVar25 + 0x6c) << (uVar14 & 0xff);
          iVar33 = *(int *)(puVar10 + 0x6c) << (uVar14 & 0xff);
          iVar22 = *(int *)(puVar25 + 0x70) << (uVar14 & 0xff);
          iVar26 = *(int *)(puVar10 + 0x70) << (uVar14 & 0xff);
          iVar20 = *(int *)(puVar10 + 0x74) << (uVar14 & 0xff);
          iVar15 = *(int *)(puVar25 + 0x74) << (uVar14 & 0xff);
          local_94[6] = ((int)((ulonglong)((longlong)iVar31 * (longlong)iVar31) >> 0x20) +
                         (int)((ulonglong)((longlong)iVar21 * (longlong)iVar21) >> 0x20) >> 4) +
                        ((int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20) +
                         (int)((ulonglong)((longlong)iVar27 * (longlong)iVar27) >> 0x20) >> 4) +
                        ((int)((ulonglong)((longlong)iVar33 * (longlong)iVar33) >> 0x20) +
                         (int)((ulonglong)((longlong)iVar32 * (longlong)iVar32) >> 0x20) >> 4) +
                        ((int)((ulonglong)((longlong)iVar22 * (longlong)iVar22) >> 0x20) +
                         (int)((ulonglong)((longlong)iVar26 * (longlong)iVar26) >> 0x20) >> 4) +
                        ((int)((ulonglong)((longlong)iVar15 * (longlong)iVar15) >> 0x20) +
                         (int)((ulonglong)((longlong)iVar20 * (longlong)iVar20) >> 0x20) >> 4);
          iVar26 = *(int *)(puVar25 + 0x78) << (uVar14 & 0xff);
          iVar6 = *(int *)(puVar10 + 0x78) << (uVar14 & 0xff);
          local_94[7] = (int)((ulonglong)((longlong)iVar26 * (longlong)iVar26) >> 0x20) +
                        (int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20) >> 4;
          if (0x1f < iVar28) {
            iVar6 = 0x1f;
            piVar30 = (int *)(puVar10 + 0x7c);
            piVar29 = (int *)(puVar25 + 0x7c);
            if (0x29 < iVar28) {
              iVar28 = 0x2a;
            }
            do {
              iVar6 = iVar6 + 1;
              iVar26 = *piVar29 << (uVar14 & 0xff);
              iVar15 = *piVar30 << (uVar14 & 0xff);
              local_94[7] = local_94[7] +
                            ((int)((ulonglong)((longlong)iVar26 * (longlong)iVar26) >> 0x20) +
                             (int)((ulonglong)((longlong)iVar15 * (longlong)iVar15) >> 0x20) >> 4);
              piVar30 = piVar30 + 1;
              piVar29 = piVar29 + 1;
            } while (iVar6 < iVar28);
          }
        }
        iVar15 = (iVar2 - uVar14) * 2;
        iVar26 = iVar15 + -2;
        iVar6 = (piVar1[iVar3 + 0x39] - piVar1[iVar3 + 0x3e]) + 1;
        iVar15 = iVar15 + 5;
        if (iVar6 < iVar26) {
          iVar6 = iVar26;
        }
        uVar11 = iVar6 - piVar1[iVar3 + 0x39];
        iVar20 = iVar6 - iVar15;
        uVar7 = iVar20 + 8;
        uVar14 = uVar11;
        if (0x1e < (int)uVar11) {
          uVar14 = 0x1f;
        }
        if (0x1e < (int)uVar7) {
          uVar7 = 0x1f;
        }
        if ((int)uVar7 < -0x1f) {
          uVar7 = 0xffffffe1;
        }
        if ((int)uVar14 < -0x1f) {
          uVar14 = 0xffffffe1;
        }
        if (((uint)(iVar20 < -8) & uVar11 >> 0x1f) == 0) {
          if (((uint)(-9 < iVar20) & ~uVar11 >> 0x1f) == 0) {
            if (((uint)(iVar20 < -8) & ~uVar11 >> 0x1f) == 0) {
              piVar30 = &local_98;
              puVar23 = (uint *)(piVar1 + iVar3 * 9 + 1);
              uVar11 = 0;
              iVar20 = 0;
              iVar21 = local_98;
              while( true ) {
                puVar23 = puVar23 + 1;
                iVar20 = iVar20 + (iVar21 >> 3);
                uVar8 = (((int)((ulonglong)((longlong)iVar13 * (longlong)iVar21) >> 0x20) >>
                         (uVar7 & 0xff)) +
                        ((int)((ulonglong)((longlong)iVar12 * (longlong)(int)*puVar23) >> 0x20) <<
                        (-uVar14 & 0xff))) * 2;
                *puVar23 = uVar8;
                uVar11 = uVar11 | uVar8;
                if (local_94 + 7 == piVar30) break;
                piVar30 = piVar30 + 1;
                iVar21 = *piVar30;
              }
            }
            else {
              piVar30 = &local_98;
              puVar23 = (uint *)(piVar1 + iVar3 * 9 + 1);
              uVar11 = 0;
              iVar20 = 0;
              iVar21 = local_98;
              while( true ) {
                puVar23 = puVar23 + 1;
                iVar20 = iVar20 + (iVar21 >> 3);
                uVar8 = (((int)((ulonglong)((longlong)iVar13 * (longlong)iVar21) >> 0x20) <<
                         (-uVar7 & 0xff)) +
                        ((int)((ulonglong)((longlong)iVar12 * (longlong)(int)*puVar23) >> 0x20) >>
                        (uVar14 & 0xff))) * 2;
                *puVar23 = uVar8;
                uVar11 = uVar11 | uVar8;
                if (local_94 + 7 == piVar30) break;
                piVar30 = piVar30 + 1;
                iVar21 = *piVar30;
              }
            }
          }
          else {
            piVar30 = &local_98;
            puVar23 = (uint *)(piVar1 + iVar3 * 9 + 1);
            uVar11 = 0;
            iVar20 = 0;
            iVar21 = local_98;
            while( true ) {
              puVar23 = puVar23 + 1;
              iVar20 = iVar20 + (iVar21 >> 3);
              uVar8 = (((int)((ulonglong)((longlong)iVar13 * (longlong)iVar21) >> 0x20) >>
                       (uVar7 & 0xff)) +
                      ((int)((ulonglong)((longlong)iVar12 * (longlong)(int)*puVar23) >> 0x20) >>
                      (uVar14 & 0xff))) * 2;
              *puVar23 = uVar8;
              uVar11 = uVar11 | uVar8;
              if (local_94 + 7 == piVar30) break;
              piVar30 = piVar30 + 1;
              iVar21 = *piVar30;
            }
          }
        }
        else {
          piVar30 = &local_98;
          puVar23 = (uint *)(piVar1 + iVar3 * 9 + 1);
          iVar20 = 0;
          uVar11 = 0;
          iVar21 = local_98;
          while( true ) {
            puVar23 = puVar23 + 1;
            iVar20 = iVar20 + (iVar21 >> 3);
            uVar8 = (((int)((ulonglong)((longlong)iVar13 * (longlong)iVar21) >> 0x20) <<
                     (-uVar7 & 0xff)) +
                    ((int)((ulonglong)((longlong)iVar12 * (longlong)(int)*puVar23) >> 0x20) <<
                    (-uVar14 & 0xff))) * 2;
            *puVar23 = uVar8;
            uVar11 = uVar11 | uVar8;
            if (local_94 + 7 == piVar30) break;
            piVar30 = piVar30 + 1;
            iVar21 = *piVar30;
          }
        }
        local_28c = &local_98;
        piVar30 = piVar1 + iVar3 * 9 + 1;
        iVar22 = 0x1f;
        iVar21 = piVar1[iVar3 + 0x48] + 1;
        piVar1[iVar3 + 0x39] = iVar6;
        if (iVar21 < iVar26) {
          iVar21 = iVar26;
        }
        uVar14 = iVar21 - piVar1[iVar3 + 0x48];
        if (0x1e < (int)uVar14) {
          uVar14 = 0x1f;
        }
        uVar7 = (iVar21 - iVar15) + 8;
        if (0x1e < (int)uVar7) {
          uVar7 = 0x1f;
        }
        piVar1[iVar3 + 0x3e] = LZCOUNT(uVar11) - 1U & ~((int)(LZCOUNT(uVar11) - 1U) >> 0x1f);
        iVar26 = (((int)((ulonglong)
                         ((longlong)iVar13 *
                         (longlong)((int)((ulonglong)((longlong)iVar20 * 0x71c71c80) >> 0x20) << 1))
                        >> 0x20) >> (uVar7 & 0xff)) +
                 ((int)((ulonglong)((longlong)iVar12 * (longlong)piVar1[iVar3 + 0x34]) >> 0x20) >>
                 (uVar14 & 0xff))) * 2;
        uVar14 = LZCOUNT(iVar26) - 1;
        uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
        iVar26 = iVar26 << (uVar14 & 0xff);
        piVar1[iVar3 + 0x48] = iVar21 - uVar14;
        piVar1[iVar3 + 0x34] = iVar26;
        piVar29 = local_20c;
        piVar24 = local_230;
        while( true ) {
          piVar30 = piVar30 + 1;
          iVar20 = *piVar30;
          if (iVar20 == 0 && local_98 == 0) {
            *piVar24 = 0;
            *piVar29 = 0;
          }
          else {
            uVar11 = LZCOUNT(local_98) - 1U & ~((int)(LZCOUNT(local_98) - 1U) >> 0x1f);
            if (iVar20 == 0) {
              uVar9 = 0x20;
              uVar8 = 0x7fffffff;
            }
            else {
              uVar9 = LZCOUNT(iVar20) + 1;
              uVar7 = iVar20 << (LZCOUNT(iVar20) - 1U & 0xff);
              uVar4 = (uVar7 & 0x3fffffff) >> 0x17;
              uVar7 = uVar7 & 0x7fffff;
              iVar20 = *(int *)(&DAT_000c6a70 + (uVar4 + 1) * 4) -
                       *(int *)(&DAT_000c6a70 + uVar4 * 4);
              uVar8 = *(int *)(&DAT_000c6a70 + uVar4 * 4) +
                      (int)((ulonglong)((longlong)iVar20 * (longlong)(int)(uVar7 * 0x100)) >> 0x20)
                      * 2;
              if (uVar7 != 0) {
                uVar8 = (uint)((longlong)
                               ((int)((ulonglong)
                                      ((longlong)(int)(uVar7 * 0x100) *
                                      (longlong)(int)(uVar7 * -0x100 + -0x80000000)) >> 0x20) << 1)
                               * (longlong)
                                 (iVar20 - (*(int *)(&DAT_000c6a70 + (uVar4 + 2) * 4) -
                                           *(int *)(&DAT_000c6a70 + (uVar4 + 1) * 4))) +
                               ((ulonglong)uVar8 << 0x20) >> 0x20);
              }
              if ((int)(uVar9 * -0x80000000) < 0) {
                uVar8 = (int)((ulonglong)((longlong)(int)uVar8 * 0x5a827999) >> 0x20) << 2;
              }
              uVar9 = uVar9 & 0xfffffffe;
            }
            iVar28 = (int)((ulonglong)
                           ((longlong)(local_98 << (uVar11 & 0xff)) *
                           (longlong)
                           ((int)((ulonglong)((longlong)(int)uVar8 * (longlong)(int)uVar8) >> 0x20)
                           << 1)) >> 0x20) << 1;
            uVar7 = LZCOUNT(iVar28) - 1;
            uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
            iVar20 = ((iVar6 + uVar14) - iVar21) - ((uVar9 - uVar11) - uVar7);
            *piVar24 = iVar28 << (uVar7 & 0xff);
            *piVar29 = iVar20;
            if (iVar20 <= iVar22) {
              iVar22 = iVar20;
            }
          }
          piVar24 = piVar24 + 1;
          piVar29 = piVar29 + 1;
          if (piVar1 + iVar3 * 9 + 10 == piVar30) break;
          local_28c = local_28c + 1;
          local_98 = *local_28c;
        }
        piVar30 = &iStack_210;
        iVar6 = 0;
        piVar29 = local_230;
        do {
          piVar30 = piVar30 + 1;
          uVar11 = *piVar30 + (4 - iVar22);
          uVar14 = uVar11;
          if (0x1e < (int)uVar11) {
            uVar14 = 0x1f;
          }
          if ((int)uVar14 < -0x1f) {
            uVar14 = 0xffffffe1;
          }
          if ((int)uVar11 < 0) {
            iVar20 = *piVar29 << (-uVar14 & 0xff);
          }
          else {
            iVar20 = *piVar29 >> (uVar14 & 0xff);
          }
          iVar6 = iVar6 + iVar20;
          piVar29 = piVar29 + 1;
        } while (&iStack_1ec != piVar30);
        iVar15 = iVar15 + (4 - iVar22);
        iVar20 = piVar1[iVar3 + 0x43] + 1;
        iVar21 = iVar15 + -2;
        iVar15 = iVar15 + 1;
        if (iVar20 < iVar21) {
          iVar20 = iVar21;
        }
        uVar14 = iVar20 - piVar1[iVar3 + 0x43];
        uVar11 = (iVar20 - iVar15) + 4;
        if (0x1e < (int)uVar14) {
          uVar14 = 0x1f;
        }
        iVar6 = (int)((ulonglong)((longlong)iVar6 * (longlong)iVar26) >> 0x20);
        if (0x1e < (int)uVar11) {
          uVar11 = 0x1f;
        }
        iVar26 = (((int)((ulonglong)((longlong)iVar5 * (longlong)piVar1[iVar3 + 0x2f]) >> 0x20) >>
                  (uVar14 & 0xff)) +
                 ((int)((ulonglong)((longlong)((0x7fffffff - iVar5) * 0x10) * (longlong)iVar6) >>
                       0x20) >> (uVar11 & 0xff))) * 2;
        uVar14 = LZCOUNT(iVar26) - 1U & ~((int)(LZCOUNT(iVar26) - 1U) >> 0x1f);
        piVar1[iVar3 + 0x43] = iVar20 - uVar14;
        piVar1[iVar3 + 0x2f] = iVar26 << (uVar14 & 0xff);
        if (bVar34) {
          if (iVar6 == 0 && iVar26 == 0) {
            iVar6 = 0;
          }
          else {
            uVar14 = LZCOUNT(iVar6) - 1U & ~((int)(LZCOUNT(iVar6) - 1U) >> 0x1f);
            uVar11 = ((iVar20 + 6) - iVar15) + uVar14;
            iVar3 = (iVar6 << (uVar14 & 0xff)) >> (uVar11 & 1);
            if (iVar3 == 0) {
              uVar14 = 0xf;
              uVar7 = 0x7fffffff;
            }
            else {
              iVar6 = LZCOUNT(iVar3) + 1;
              uVar14 = iVar3 << (LZCOUNT(iVar3) - 1U & 0xff);
              uVar8 = (uVar14 & 0x3fffffff) >> 0x17;
              uVar14 = uVar14 & 0x7fffff;
              iVar15 = *(int *)(&DAT_000c6a70 + (uVar8 + 1) * 4) -
                       *(int *)(&DAT_000c6a70 + uVar8 * 4);
              uVar7 = *(int *)(&DAT_000c6a70 + uVar8 * 4) +
                      (int)((ulonglong)((longlong)iVar15 * (longlong)(int)(uVar14 * 0x100)) >> 0x20)
                      * 2;
              if (uVar14 != 0) {
                uVar7 = (uint)((longlong)
                               ((int)((ulonglong)
                                      ((longlong)(int)(uVar14 * 0x100) *
                                      (longlong)(int)(uVar14 * -0x100 + -0x80000000)) >> 0x20) << 1)
                               * (longlong)
                                 (iVar15 - (*(int *)(&DAT_000c6a70 + (uVar8 + 2) * 4) -
                                           *(int *)(&DAT_000c6a70 + (uVar8 + 1) * 4))) +
                               ((ulonglong)uVar7 << 0x20) >> 0x20);
              }
              if (iVar6 * -0x80000000 < 0) {
                uVar7 = (int)((ulonglong)((longlong)(int)uVar7 * 0x5a827999) >> 0x20) << 2;
              }
              uVar14 = (iVar6 >> 1) - 1;
            }
            if (iVar26 == 0) {
              iVar6 = 0x10;
              uVar8 = 0x7fffffff;
            }
            else {
              uVar9 = iVar26 << (LZCOUNT(iVar26) - 1U & 0xff);
              iVar6 = LZCOUNT(iVar26) + 1;
              uVar4 = (uVar9 & 0x3fffffff) >> 0x17;
              uVar9 = uVar9 & 0x7fffff;
              iVar26 = *(int *)(&DAT_000c6a70 + (uVar4 + 1) * 4) -
                       *(int *)(&DAT_000c6a70 + uVar4 * 4);
              uVar8 = *(int *)(&DAT_000c6a70 + uVar4 * 4) +
                      (int)((ulonglong)((longlong)iVar26 * (longlong)(int)(uVar9 * 0x100)) >> 0x20)
                      * 2;
              if (uVar9 != 0) {
                uVar8 = (uint)((longlong)
                               ((int)((ulonglong)
                                      ((longlong)(int)(uVar9 * 0x100) *
                                      (longlong)(int)(uVar9 * -0x100 + -0x80000000)) >> 0x20) << 1)
                               * (longlong)
                                 (iVar26 - (*(int *)(&DAT_000c6a70 + (uVar4 + 2) * 4) -
                                           *(int *)(&DAT_000c6a70 + (uVar4 + 1) * 4))) +
                               ((ulonglong)uVar8 << 0x20) >> 0x20);
              }
              if (iVar6 * -0x80000000 < 0) {
                uVar8 = (int)((ulonglong)((longlong)(int)uVar8 * 0x5a827999) >> 0x20) << 2;
              }
              iVar6 = iVar6 >> 1;
            }
            uVar9 = ((int)uVar11 >> 1) - iVar6;
            uVar11 = uVar9;
            if (0x1e < (int)uVar9) {
              uVar11 = 0x1f;
            }
            iVar6 = (int)((ulonglong)
                          ((longlong)
                           ((int)((ulonglong)
                                  ((longlong)(iVar3 << (uVar14 & 0xff)) * (longlong)(int)uVar7) >>
                                 0x20) << 2) * (longlong)(int)uVar8) >> 0x20) << 1;
            if ((int)uVar9 < 0) {
              iVar6 = iVar6 << (-uVar11 & 0xff);
            }
            else {
              iVar6 = iVar6 >> (uVar11 & 0xff);
            }
          }
        }
        *(int *)(param_4 + local_29c * 4) = iVar6;
      }
      local_29c = local_29c + 1;
    } while (param_3 != local_29c);
  }
  return;
}
