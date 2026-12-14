// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、LZCOUNT、FUN_000a46ec、SBORROW4，操作全局量 LAB_0003cdd4、DAT_000c6a70，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003cb38
// 地址：0x3cb38
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0003cb38(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8,int param_9,int param_10,int param_11,
                 undefined4 *param_12,int param_13,int param_14,int param_15,int param_16,
                 int param_17,int param_18,int param_19,int param_20,int *param_21)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  uint *puVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  uint *local_564;
  int *local_560;
  int local_55c;
  int *local_554;
  int *local_548;
  int *local_544;
  int *local_540;
  int *local_53c;
  int local_528;
  int *local_524;
  int local_520;
  uint *local_518;
  int *local_514;
  int local_510;
  uint local_50c;
  int *local_508;
  uint local_4f0;
  uint local_4ec;
  int aiStack_4e8 [4];
  int local_4d8 [59];
  uint auStack_3ec [60];
  int aiStack_2fc [60];
  int aiStack_20c [61];
  uint local_118 [61];

  piVar1 = aiStack_20c + 1;
  iVar15 = param_14 << 2;
  piVar2 = aiStack_2fc + 1;
  FUN_000a8b30(param_19,iVar15);
  FUN_000a8b30(piVar1,iVar15);
  FUN_000a8b30(piVar2,iVar15);
  FUN_000a8b30(param_20,iVar15);
  FUN_000a8b30(local_4d8,iVar15);
  if (param_18 != 0) {
    puVar3 = auStack_3ec + 1;
    FUN_000a8b30(local_118,0xf0);
    FUN_000a8b30(puVar3,0xf0);
    FUN_000a8b30(aiStack_4e8,0x10);
    FUN_000a8b30(piVar2,0xf0);
    if (0 < param_14) {
      local_524 = (int *)(param_10 + param_16 * 4);
      local_510 = 0;
      local_50c = 0;
      local_518 = auStack_3ec;
      local_55c = param_16;
      local_514 = aiStack_4e8;
      do {
        *local_514 = 0;
        if (0 < param_16) {
          local_548 = (int *)((int)aiStack_2fc + local_510);
          local_560 = (int *)0x0;
          local_564 = (uint *)((int)local_4d8 + local_510);
          local_53c = (int *)((int)local_518 + local_510);
          piVar21 = (int *)(param_10 + local_510);
          local_554 = (int *)(param_11 + local_510);
          local_544 = (int *)(param_1 + local_510);
          local_540 = (int *)(param_2 + local_510);
          do {
            piVar17 = piVar21 + 1;
            iVar15 = *local_544;
            iVar16 = *local_540;
            uVar8 = LZCOUNT(iVar15) - 1U & ~((int)(LZCOUNT(iVar15) - 1U) >> 0x1f);
            uVar4 = LZCOUNT(iVar16) - 1U & ~((int)(LZCOUNT(iVar16) - 1U) >> 0x1f);
            if ((int)uVar8 <= (int)uVar4) {
              uVar4 = uVar8;
            }
            iVar9 = *piVar21 - *local_554;
            if (iVar9 < -0x3c000000) {
              iVar9 = -0x3c000000;
            }
            if (0x3bffffff < iVar9) {
              iVar9 = 0x3c000000;
            }
            iVar5 = ((iVar16 << (uVar4 & 0xfc)) >> 1) + ((iVar15 << (uVar4 & 0xfc)) >> 1);
            local_548 = local_548 + 1;
            *local_548 = iVar9;
            if (iVar5 == 0) {
              iVar9 = 0;
LAB_0003cdd4:
              uVar8 = 0xf;
              uVar12 = 0x7fffffff;
            }
            else {
              uVar8 = iVar5 << (LZCOUNT(iVar5) - 1U & 0xff);
              uVar12 = (uVar8 & 0x3fffffff) >> 0x17;
              iVar9 = LZCOUNT(iVar5) + 1;
              uVar8 = uVar8 & 0x7fffff;
              iVar10 = *(int *)(&DAT_000c6a70 + (uVar12 + 1) * 4) -
                       *(int *)(&DAT_000c6a70 + uVar12 * 4);
              uVar7 = *(int *)(&DAT_000c6a70 + uVar12 * 4) +
                      (int)((ulonglong)((longlong)iVar10 * (longlong)(int)(uVar8 * 0x100)) >> 0x20)
                      * 2;
              if (uVar8 != 0) {
                uVar7 = (uint)((longlong)
                               ((int)((ulonglong)
                                      ((longlong)(int)(uVar8 * 0x100) *
                                      (longlong)(int)(uVar8 * -0x100 + -0x80000000)) >> 0x20) << 1)
                               * (longlong)
                                 (iVar10 - (*(int *)(&DAT_000c6a70 + (uVar12 + 2) * 4) -
                                           *(int *)(&DAT_000c6a70 + (uVar12 + 1) * 4))) +
                               ((ulonglong)uVar7 << 0x20) >> 0x20);
              }
              if (iVar9 * -0x80000000 < 0) {
                uVar7 = (int)((ulonglong)((longlong)(int)uVar7 * 0x5a827999) >> 0x20) << 2;
              }
              iVar9 = (int)((ulonglong)
                            ((longlong)(iVar5 << ((iVar9 >> 1) - 1U & 0xff)) * (longlong)(int)uVar7)
                           >> 0x20) << 2;
              if (iVar9 == 0) goto LAB_0003cdd4;
              iVar5 = LZCOUNT(iVar9) + 1;
              uVar8 = iVar9 << (LZCOUNT(iVar9) - 1U & 0xff);
              uVar7 = (uVar8 & 0x3fffffff) >> 0x17;
              uVar8 = uVar8 & 0x7fffff;
              iVar10 = *(int *)(&DAT_000c6a70 + (uVar7 + 1) * 4) -
                       *(int *)(&DAT_000c6a70 + uVar7 * 4);
              uVar12 = *(int *)(&DAT_000c6a70 + uVar7 * 4) +
                       (int)((ulonglong)((longlong)iVar10 * (longlong)(int)(uVar8 * 0x100)) >> 0x20)
                       * 2;
              if (uVar8 != 0) {
                uVar12 = (uint)((longlong)
                                ((int)((ulonglong)
                                       ((longlong)(int)(uVar8 * 0x100) *
                                       (longlong)(int)(uVar8 * -0x100 + -0x80000000)) >> 0x20) << 1)
                                * (longlong)
                                  (iVar10 - (*(int *)(&DAT_000c6a70 + (uVar7 + 2) * 4) -
                                            *(int *)(&DAT_000c6a70 + (uVar7 + 1) * 4))) +
                                ((ulonglong)uVar12 << 0x20) >> 0x20);
              }
              if (iVar5 * -0x80000000 < 0) {
                uVar12 = (int)((ulonglong)((longlong)(int)uVar12 * 0x5a827999) >> 0x20) << 2;
              }
              uVar8 = (iVar5 >> 1) - 1;
            }
            iVar9 = ((int)((ulonglong)((longlong)(iVar9 << (uVar8 & 0xff)) * (longlong)(int)uVar12)
                          >> 0x20) << 2) >> ((int)uVar4 >> 2 & 0xffU);
            local_53c = local_53c + 1;
            *local_53c = iVar9;
            local_560 = (int *)((int)local_560 + (iVar9 >> 6));
            if (((int)((ulonglong)((longlong)iVar16 * 0x59999980) >> 0x20) * 2 <= iVar15) &&
               ((int)((ulonglong)((longlong)iVar15 * 0x59999980) >> 0x20) * 2 <= iVar16)) {
              *local_564 = 0x10000000;
            }
            local_564 = local_564 + 1;
            piVar21 = piVar17;
            local_554 = local_554 + 1;
            local_544 = local_544 + 1;
            local_540 = local_540 + 1;
          } while (piVar17 != local_524);
          *local_514 = (int)local_560;
        }
        local_50c = local_50c + param_15;
        local_524 = local_524 + param_15;
        local_510 = local_510 + param_15 * 4;
        local_514 = local_514 + 1;
      } while ((int)local_50c < param_14);
      local_544 = (int *)(param_16 * 4 + param_17);
      local_50c = 0x80000001;
      local_514 = aiStack_4e8 + 3;
      local_520 = 0;
      local_508 = aiStack_4e8;
      do {
        if (*local_508 == 0) {
          local_4f0 = 0;
          local_540 = (int *)0x0;
        }
        else {
          local_540 = (int *)FUN_000a46ec(0x7fffffff,*local_508,&local_4f0);
          local_4f0 = local_4f0 - 5;
          if ((int)local_4f0 < -0x1f) {
            local_4f0 = 0xffffffe1;
          }
          if (0x1e < (int)local_4f0) {
            local_4f0 = 0x1f;
          }
        }
        if (0 < param_16) {
          local_554 = piVar1 + local_520;
          puVar18 = local_118 + local_520;
          local_548 = local_514;
          local_564 = local_518;
          local_560 = (int *)(param_17 + local_520 * 4);
          while( true ) {
            uVar4 = local_4f0;
            if ((int)local_4f0 < 1) {
              uVar4 = -local_4f0;
            }
            local_564 = local_564 + 1;
            iVar15 = (int)((ulonglong)
                           ((longlong)(int)(*local_564 & 0xffffffc0) * (longlong)(int)local_540) >>
                          0x20);
            if ((int)local_4f0 < 1) {
              uVar4 = iVar15 >> (uVar4 & 0xff);
            }
            else {
              uVar4 = iVar15 << (uVar4 & 0xff);
            }
            iVar15 = 0;
            *puVar18 = 0;
            iVar9 = local_560[1];
            iVar16 = *local_560;
            *local_564 = uVar4;
            uVar4 = iVar9 - iVar16 >> 1 & ~(iVar9 - iVar16 >> 0x1f);
            if (0x4e < (int)uVar4) {
              uVar4 = 0x4f;
            }
            iVar5 = (&DAT_000c7470)[uVar4];
            if ((0 < iVar5) && (iVar16 < iVar9)) {
              piVar17 = (int *)(param_3 + iVar16 * 4);
              piVar23 = (int *)(param_3 + iVar9 * 4);
              piVar21 = piVar17;
              do {
                piVar13 = piVar21 + 1;
                iVar10 = *piVar21;
                if (iVar10 < 0) {
                  iVar10 = -iVar10;
                }
                if (iVar15 < iVar10) {
                  iVar15 = iVar10;
                }
                piVar21 = piVar13;
              } while (piVar13 != piVar23);
              if (iVar15 == 0) {
                uVar4 = 0x1e;
              }
              else {
                uVar4 = LZCOUNT(iVar15) - 1;
              }
              iVar15 = 0;
              piVar13 = (int *)(iVar16 * 4 + param_4);
              piVar21 = piVar13;
              do {
                piVar19 = piVar21 + 1;
                iVar16 = *piVar21;
                if (iVar16 < 0) {
                  iVar16 = -iVar16;
                }
                if (iVar15 < iVar16) {
                  iVar15 = iVar16;
                }
                piVar21 = piVar19;
              } while (piVar19 != (int *)(iVar9 * 4 + param_4));
              uVar8 = 0x1e;
              if (iVar15 != 0) {
                uVar8 = LZCOUNT(iVar15) - 1;
              }
              iVar15 = 0;
              iVar16 = 0;
              if ((int)uVar4 <= (int)uVar8) {
                uVar8 = uVar4;
              }
              piVar21 = piVar17;
              piVar19 = piVar13;
              do {
                piVar22 = piVar21 + 1;
                iVar16 = iVar16 + (int)((ulonglong)
                                        ((longlong)(*piVar21 << (uVar8 & 0xff)) * (longlong)iVar5)
                                       >> 0x20);
                iVar15 = iVar15 + (int)((ulonglong)
                                        ((longlong)(*piVar19 << (uVar8 & 0xff)) * (longlong)iVar5)
                                       >> 0x20);
                piVar21 = piVar22;
                piVar19 = piVar19 + 1;
              } while (piVar22 != piVar23);
              iVar10 = 0;
              iVar9 = 0;
              iVar20 = 0;
              do {
                piVar21 = piVar17 + 1;
                iVar6 = (int)((ulonglong)((longlong)(*piVar17 << (uVar8 & 0xff)) * (longlong)iVar5)
                             >> 0x20) -
                        (int)((ulonglong)((longlong)iVar16 * (longlong)iVar5) >> 0x20);
                iVar11 = (int)((ulonglong)((longlong)(*piVar13 << (uVar8 & 0xff)) * (longlong)iVar5)
                              >> 0x20) -
                         (int)((ulonglong)((longlong)iVar15 * (longlong)iVar5) >> 0x20);
                iVar20 = iVar20 + (int)((ulonglong)((longlong)iVar6 * (longlong)iVar11) >> 0x20);
                iVar9 = iVar9 + (int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20);
                iVar10 = iVar10 + (int)((ulonglong)((longlong)iVar11 * (longlong)iVar11) >> 0x20);
                piVar13 = piVar13 + 1;
                piVar17 = piVar21;
              } while (piVar21 != piVar23);
              iVar9 = iVar9 * 2;
              iVar10 = iVar10 * 2;
              iVar15 = iVar9;
              if (0 < iVar9) {
                iVar15 = iVar10;
              }
              if (0 < iVar15) {
                uVar4 = LZCOUNT(iVar9) - 1U & ~((int)(LZCOUNT(iVar9) - 1U) >> 0x1f);
                if (LZCOUNT(iVar10) + -1 < 0) {
                  uVar8 = uVar4;
                }
                else {
                  uVar8 = LZCOUNT(iVar10) + -1 + uVar4;
                }
                uVar12 = uVar8 & 0xfffffffe;
                local_4ec = 0;
                if ((int)uVar12 <= (int)uVar4) {
                  uVar4 = uVar12;
                }
                iVar15 = (int)((ulonglong)
                               ((longlong)(iVar9 << (uVar4 & 0xff)) *
                               (longlong)(iVar10 << (uVar12 - uVar4 & 0xff))) >> 0x20) << 1;
                if (iVar15 == 0) {
                  uVar4 = 0xf;
                  uVar12 = 0x7fffffff;
                }
                else {
                  iVar16 = LZCOUNT(iVar15) + 1;
                  uVar4 = iVar15 << (LZCOUNT(iVar15) - 1U & 0xff);
                  uVar7 = (uVar4 & 0x3fffffff) >> 0x17;
                  uVar4 = uVar4 & 0x7fffff;
                  iVar9 = *(int *)(&DAT_000c6a70 + (uVar7 + 1) * 4) -
                          *(int *)(&DAT_000c6a70 + uVar7 * 4);
                  uVar12 = *(int *)(&DAT_000c6a70 + uVar7 * 4) +
                           (int)((ulonglong)((longlong)iVar9 * (longlong)(int)(uVar4 * 0x100)) >>
                                0x20) * 2;
                  if (uVar4 != 0) {
                    uVar12 = (uint)((longlong)
                                    ((int)((ulonglong)
                                           ((longlong)(int)(uVar4 * 0x100) *
                                           (longlong)(int)(uVar4 * -0x100 + -0x80000000)) >> 0x20)
                                    << 1) * (longlong)
                                            (iVar9 - (*(int *)(&DAT_000c6a70 + (uVar7 + 2) * 4) -
                                                     *(int *)(&DAT_000c6a70 + (uVar7 + 1) * 4))) +
                                    ((ulonglong)uVar12 << 0x20) >> 0x20);
                  }
                  if (iVar16 * -0x80000000 < 0) {
                    uVar12 = (int)((ulonglong)((longlong)(int)uVar12 * 0x5a827999) >> 0x20) << 2;
                  }
                  uVar4 = (iVar16 >> 1) - 1;
                }
                iVar15 = (int)((ulonglong)
                               ((longlong)(iVar15 << (uVar4 & 0xff)) * (longlong)(int)uVar12) >>
                              0x20) << 2;
                if (iVar20 * 2 < 0) {
                  iVar15 = FUN_000a46ec(iVar20 * -2,iVar15,&local_4ec);
                  uVar4 = -iVar15;
                }
                else {
                  uVar4 = FUN_000a46ec(iVar20 * 2,iVar15,&local_4ec);
                }
                uVar8 = local_4ec + ((int)uVar8 >> 1);
                local_4ec = 0xffffffe1;
                if (-0x1f < (int)uVar8) {
                  local_4ec = uVar8;
                }
                if (0x1e < (int)local_4ec) {
                  local_4ec = 0x1f;
                }
                if ((int)uVar8 < 0) {
                  *puVar18 = (int)uVar4 >> (-local_4ec & 0xff);
                }
                else if (0x7fffffff >> (local_4ec & 0xff) <
                         (int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f))) {
                  uVar8 = 0x7fffffff;
                  if ((int)uVar4 < 0) {
                    uVar8 = local_50c;
                  }
                  *puVar18 = uVar8;
                }
                else {
                  *puVar18 = uVar4 << (local_4ec & 0xff);
                }
              }
            }
            local_548 = local_548 + 1;
            if (*local_548 != 0x10000000) {
              uVar4 = *puVar18;
              *local_548 = (int)((ulonglong)
                                 ((longlong)(0x20000000 - ((int)uVar4 >> 2)) *
                                 (longlong)(int)*local_564) >> 0x20);
              if (0x7999997f < (int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f))) {
                *local_554 = 1;
              }
            }
            puVar18 = puVar18 + 1;
            local_554 = local_554 + 1;
            if (local_560 + 1 == local_544) break;
            local_560 = local_560 + 1;
          }
        }
        local_520 = local_520 + param_15;
        local_544 = local_544 + param_15;
        local_518 = local_518 + param_15;
        local_514 = local_514 + param_15;
        local_508 = local_508 + 1;
      } while (local_520 < param_14);
      bVar24 = false;
      local_564 = (uint *)0x0;
      local_548 = (int *)0x0;
      local_560 = (int *)param_16;
      do {
        if (0 < param_16) {
          iVar9 = 0;
          iVar15 = 0;
          iVar16 = 0;
          iVar5 = 0;
          bVar25 = false;
          piVar21 = aiStack_20c + (int)local_548;
          piVar17 = local_548;
          do {
            piVar23 = piVar21 + 1;
            puVar18 = local_564;
            if (*piVar23 == 1) {
              if (iVar5 == 0) {
                iVar9 = (int)piVar17;
              }
              if (bVar24) {
                uVar8 = (int)local_564 - piVar2[(int)piVar17];
                uVar4 = (int)uVar8 >> 0x1f;
                iVar10 = (uVar8 ^ uVar4) - uVar4;
                local_564 = (uint *)piVar2[(int)piVar17];
              }
              else {
                puVar18 = (uint *)piVar2[(int)piVar17];
                iVar10 = 0;
                local_564 = puVar18;
              }
              bVar24 = true;
              iVar16 = iVar16 + (local_4d8[(int)piVar17] >> 3);
              iVar15 = iVar15 + ((int)puVar3[(int)piVar17] >> 6);
              if (0x1ffffff < iVar10) {
LAB_0003d59c:
                *piVar23 = 0;
                local_564 = puVar18;
                goto joined_r0x0003d5a4;
              }
LAB_0003d656:
              iVar5 = iVar5 + 1;
              bVar25 = true;
              if (param_16 + -1 == (int)piVar17 - (int)local_548) goto LAB_0003d5ac;
            }
            else {
              if (bVar25) {
                iVar20 = local_4d8[(int)piVar17];
                iVar15 = iVar15 + ((int)puVar3[(int)piVar17] >> 6);
                iVar16 = iVar16 + (iVar20 >> 3);
                bVar26 = SBORROW4(iVar20,0x28f5c1);
                iVar10 = iVar20 + -0x28f5c1;
                bVar25 = iVar20 == 0x28f5c1;
                if (iVar20 < 0x28f5c2) {
                  bVar26 = SBORROW4(iVar16,0x147ae0);
                  iVar10 = iVar16 + -0x147ae0;
                  bVar25 = iVar16 == 0x147ae0;
                }
                if (bVar25 || iVar10 < 0 != bVar26) {
                  *piVar23 = 1;
                  uVar8 = (int)local_564 - piVar2[(int)piVar17];
                  uVar4 = (int)uVar8 >> 0x1f;
                  local_564 = (uint *)piVar2[(int)piVar17];
                  if ((int)((uVar8 ^ uVar4) - uVar4) < 0x2000000) goto LAB_0003d656;
                  goto LAB_0003d59c;
                }
              }
joined_r0x0003d5a4:
              if (iVar5 == 0) {
                bVar25 = false;
              }
              else {
                bVar25 = false;
LAB_0003d5ac:
                bVar27 = SBORROW4(iVar15,0x333333);
                iVar16 = iVar15 + -0x333333;
                bVar26 = iVar15 == 0x333333;
                if (0x333332 < iVar15) {
                  bVar27 = SBORROW4(iVar5,5);
                  iVar16 = iVar5 + -5;
                  bVar26 = iVar5 == 5;
                }
                if (bVar26 || iVar16 < 0 != bVar27) {
                  if (iVar9 <= (int)piVar17) {
                    piVar13 = piVar1 + iVar9 + 0x3fffffff;
                    do {
                      bVar24 = piVar13 != piVar21;
                      piVar13 = piVar13 + 1;
                      *piVar13 = 0;
                    } while (bVar24);
                  }
                  if (iVar9 < 1) {
                    iVar15 = 0;
                    local_564 = (uint *)0x0;
                    iVar16 = 0;
                    iVar5 = 0;
                    bVar24 = false;
                  }
                  else {
                    bVar24 = false;
                    local_564 = (uint *)0x0;
                    piVar13 = piVar2;
                    piVar21 = aiStack_20c;
                    do {
                      piVar21 = piVar21 + 1;
                      if (*piVar21 != 0) {
                        local_564 = (uint *)*piVar13;
                        bVar24 = true;
                      }
                      piVar13 = piVar13 + 1;
                    } while (aiStack_20c + iVar9 != piVar21);
                    iVar15 = 0;
                    iVar16 = 0;
                    iVar5 = 0;
                  }
                }
                else {
                  iVar15 = 0;
                  iVar5 = iVar15;
                  iVar16 = iVar15;
                }
              }
            }
            piVar17 = (int *)((int)piVar17 + 1);
            piVar21 = piVar23;
          } while (local_560 != piVar17);
        }
        local_548 = (int *)((int)local_548 + param_15);
        local_560 = (int *)((int)local_560 + param_15);
      } while ((int)local_548 < param_14);
      local_528 = 0;
      do {
        if (0 < param_16) {
          piVar21 = (int *)(param_17 + local_528 * 4);
          iVar15 = local_528;
          local_564 = (undefined4 *)(param_13 + local_528 * 4);
          do {
            while( true ) {
              iVar16 = piVar1[iVar15];
              *local_564 = 0;
              if ((iVar16 == 0) ||
                 ((iVar16 = *(int *)(param_1 + iVar15 * 4), iVar16 < *(int *)(param_5 + iVar15 * 4)
                  && (*(int *)(param_6 + iVar15 * 4) <
                      (int)((ulonglong)((longlong)*(int *)(param_2 + iVar15 * 4) * 0x55555580) >>
                           0x20) * 2)))) break;
              iVar9 = iVar15 * 4;
              local_548 = (int *)(param_2 + iVar9);
              local_554 = (int *)(param_6 + iVar9);
              if (*param_21 != 0) {
                iVar5 = *param_21 + iVar9;
                if (*(int *)(iVar5 + 0x168) != 0) {
                  *(undefined4 *)(iVar5 + 0x168) = 0;
                }
                if (*(int *)(iVar9 + param_21[1] + 0x168) != 0) {
                  *(undefined4 *)(iVar9 + param_21[1] + 0x168) = 0;
                }
              }
              iVar9 = *piVar21;
              iVar5 = piVar21[1];
              uVar4 = iVar5 - iVar9 >> 1 & ~(iVar5 - iVar9 >> 0x1f);
              if (0x4e < (int)uVar4) {
                uVar4 = 0x4f;
              }
              if (iVar9 < iVar5) {
                iVar9 = iVar9 * 4;
                iVar5 = iVar5 * 4;
                piVar23 = (int *)(param_3 + iVar9);
                piVar13 = (int *)(param_3 + iVar5);
                iVar10 = 0;
                piVar17 = piVar23;
                do {
                  piVar19 = piVar17 + 1;
                  iVar20 = *piVar17;
                  if (iVar20 < 0) {
                    iVar20 = -iVar20;
                  }
                  if (iVar10 < iVar20) {
                    iVar10 = iVar20;
                  }
                  piVar17 = piVar19;
                } while (piVar13 != piVar19);
                if (iVar10 == 0) {
                  uVar8 = 0x1e;
                }
                else {
                  uVar8 = LZCOUNT(iVar10) - 1;
                }
                piVar19 = (int *)(param_4 + iVar9);
                iVar10 = 0;
                piVar17 = piVar19;
                do {
                  piVar22 = piVar17 + 1;
                  iVar20 = *piVar17;
                  if (iVar20 < 0) {
                    iVar20 = -iVar20;
                  }
                  if (iVar10 < iVar20) {
                    iVar10 = iVar20;
                  }
                  piVar17 = piVar22;
                } while ((int *)(param_4 + iVar5) != piVar22);
                if (iVar10 == 0) {
                  uVar12 = 0x1e;
                }
                else {
                  uVar12 = LZCOUNT(iVar10) - 1;
                }
                iVar10 = 0;
                piVar17 = piVar23;
                piVar22 = piVar19;
                do {
                  piVar14 = piVar17 + 1;
                  iVar10 = iVar10 + (int)((ulonglong)
                                          ((longlong)
                                           (int)((ulonglong)
                                                 ((longlong)(*piVar17 << (uVar8 & 0xff)) *
                                                 (longlong)(*piVar22 << (uVar12 & 0xff))) >> 0x20) *
                                          (longlong)(int)(&DAT_000c7470)[uVar4]) >> 0x20);
                  piVar17 = piVar14;
                  piVar22 = piVar22 + 1;
                } while (piVar13 != piVar14);
                if ((int)uVar12 <= (int)uVar8) {
                  uVar8 = uVar12;
                }
                if (-1 < iVar10 * 2) {
                  iVar20 = uVar8 << 1;
                  iVar10 = 0;
                  piVar17 = (int *)(param_3 + iVar9);
                  piVar23 = (int *)(param_4 + iVar9);
                  do {
                    piVar13 = piVar17 + 1;
                    iVar9 = ((*piVar23 << (uVar8 & 0xff)) >> 1) +
                            ((*piVar17 << (uVar8 & 0xff)) >> 1);
                    iVar10 = (int)((longlong)iVar9 * (longlong)iVar9 >> 0x26) + (iVar10 >> 1);
                    if (0x3ffffffe < iVar10) {
                      iVar10 = 0x3fffffff;
                    }
                    if (iVar10 < -0x40000000) {
                      iVar10 = -0x40000000;
                    }
                    iVar10 = iVar10 << 1;
                    piVar17 = piVar13;
                    piVar23 = piVar23 + 1;
                  } while ((int *)(iVar5 + param_3) != piVar13);
                  goto LAB_0003d40e;
                }
                iVar9 = 0;
                do {
                  piVar17 = piVar23 + 1;
                  iVar5 = ((*piVar23 << (uVar8 & 0xff)) >> 1) - ((*piVar19 << (uVar8 & 0xff)) >> 1);
                  iVar9 = iVar9 + (int)((longlong)iVar5 * (longlong)iVar5 >> 0x25);
                  piVar19 = piVar19 + 1;
                  piVar23 = piVar17;
                } while (piVar13 != piVar17);
                *local_564 = 1;
                iVar16 = FUN_000a46ec(iVar16,iVar9,local_118);
                iVar9 = local_118[0] + uVar8 * 2;
                bVar24 = (int)(local_118[0] << 0x1f) < 0;
                iVar5 = iVar9 + -8;
                if (bVar24) {
                  iVar5 = iVar9 + -7;
                }
                uVar4 = (iVar5 >> 1) + 1;
                if (bVar24) {
                  iVar16 = iVar16 >> 1;
                }
                if ((int)uVar4 < -0x1f) {
                  uVar4 = 0xffffffe1;
                }
                if (0x1e < (int)uVar4) {
                  uVar4 = 0x1f;
                }
                if (iVar16 == 0) {
                  uVar8 = 0xf;
                  uVar12 = 0x7fffffff;
                }
                else {
                  iVar9 = LZCOUNT(iVar16) + 1;
                  uVar8 = iVar16 << (LZCOUNT(iVar16) - 1U & 0xff);
                  uVar7 = (uVar8 & 0x3fffffff) >> 0x17;
                  uVar8 = uVar8 & 0x7fffff;
                  iVar10 = *(int *)(&DAT_000c6a70 + (uVar7 + 1) * 4) -
                           *(int *)(&DAT_000c6a70 + uVar7 * 4);
                  uVar12 = *(int *)(&DAT_000c6a70 + uVar7 * 4) +
                           (int)((ulonglong)((longlong)iVar10 * (longlong)(int)(uVar8 * 0x100)) >>
                                0x20) * 2;
                  if (uVar8 != 0) {
                    uVar12 = (uint)((longlong)
                                    ((int)((ulonglong)
                                           ((longlong)(int)(uVar8 * 0x100) *
                                           (longlong)(int)(uVar8 * -0x100 + -0x80000000)) >> 0x20)
                                    << 1) * (longlong)
                                            (iVar10 - (*(int *)(&DAT_000c6a70 + (uVar7 + 2) * 4) -
                                                      *(int *)(&DAT_000c6a70 + (uVar7 + 1) * 4))) +
                                    ((ulonglong)uVar12 << 0x20) >> 0x20);
                  }
                  if (iVar9 * -0x80000000 < 0) {
                    uVar12 = (int)((ulonglong)((longlong)(int)uVar12 * 0x5a827999) >> 0x20) << 2;
                  }
                  uVar8 = (iVar9 >> 1) - 1;
                }
                iVar9 = *piVar21;
                iVar16 = (int)((ulonglong)
                               ((longlong)(iVar16 << (uVar8 & 0xff)) * (longlong)(int)uVar12) >>
                              0x20) << 2;
                if (iVar5 >> 1 < -1) {
                  iVar5 = piVar21[1];
                  if (iVar9 < iVar5) {
                    piVar17 = (int *)(param_3 + iVar9 * 4);
                    piVar23 = (int *)(iVar9 * 4 + param_4);
                    do {
                      piVar13 = piVar17 + 1;
                      *piVar17 = (int)((ulonglong)((longlong)*piVar17 * (longlong)iVar16) >> 0x20) -
                                 (int)((ulonglong)((longlong)*piVar23 * (longlong)iVar16) >> 0x20)
                                 >> (-uVar4 & 0xff);
                      *piVar23 = 0;
                      piVar17 = piVar13;
                      piVar23 = piVar23 + 1;
                    } while ((int *)(param_3 + iVar5 * 4) != piVar13);
                  }
                }
                else {
                  iVar5 = piVar21[1];
                  if (iVar9 < iVar5) {
                    piVar17 = (int *)(param_3 + iVar9 * 4);
                    piVar23 = (int *)(iVar9 * 4 + param_4);
                    do {
                      piVar13 = piVar17 + 1;
                      *piVar17 = (int)((ulonglong)((longlong)*piVar17 * (longlong)iVar16) >> 0x20) -
                                 (int)((ulonglong)((longlong)*piVar23 * (longlong)iVar16) >> 0x20)
                                 << (uVar4 & 0xff);
                      *piVar23 = 0;
                      piVar17 = piVar13;
                      piVar23 = piVar23 + 1;
                    } while ((int *)(param_3 + iVar5 * 4) != piVar13);
                  }
                }
              }
              else {
                iVar20 = 0x3c;
                iVar10 = 0;
LAB_0003d40e:
                *local_564 = 0;
                iVar16 = FUN_000a46ec(iVar16,iVar10,local_118);
                bVar24 = (int)(local_118[0] << 0x1f) < 0;
                iVar9 = local_118[0] + iVar20 + -8;
                if (bVar24) {
                  iVar9 = local_118[0] + iVar20 + -7;
                }
                uVar4 = (iVar9 >> 1) + 1;
                if (bVar24) {
                  iVar16 = iVar16 >> 1;
                }
                if ((int)uVar4 < -0x1f) {
                  uVar4 = 0xffffffe1;
                }
                if (0x1e < (int)uVar4) {
                  uVar4 = 0x1f;
                }
                if (iVar16 == 0) {
                  uVar8 = 0xf;
                  uVar12 = 0x7fffffff;
                }
                else {
                  iVar5 = LZCOUNT(iVar16) + 1;
                  uVar8 = iVar16 << (LZCOUNT(iVar16) - 1U & 0xff);
                  uVar7 = (uVar8 & 0x3fffffff) >> 0x17;
                  uVar8 = uVar8 & 0x7fffff;
                  iVar10 = *(int *)(&DAT_000c6a70 + (uVar7 + 1) * 4) -
                           *(int *)(&DAT_000c6a70 + uVar7 * 4);
                  uVar12 = *(int *)(&DAT_000c6a70 + uVar7 * 4) +
                           (int)((ulonglong)((longlong)iVar10 * (longlong)(int)(uVar8 * 0x100)) >>
                                0x20) * 2;
                  if (uVar8 != 0) {
                    uVar12 = (uint)((longlong)
                                    ((int)((ulonglong)
                                           ((longlong)(int)(uVar8 * 0x100) *
                                           (longlong)(int)(uVar8 * -0x100 + -0x80000000)) >> 0x20)
                                    << 1) * (longlong)
                                            (iVar10 - (*(int *)(&DAT_000c6a70 + (uVar7 + 2) * 4) -
                                                      *(int *)(&DAT_000c6a70 + (uVar7 + 1) * 4))) +
                                    ((ulonglong)uVar12 << 0x20) >> 0x20);
                  }
                  if (iVar5 * -0x80000000 < 0) {
                    uVar12 = (int)((ulonglong)((longlong)(int)uVar12 * 0x5a827999) >> 0x20) << 2;
                  }
                  uVar8 = (iVar5 >> 1) - 1;
                }
                iVar5 = *piVar21;
                iVar16 = (int)((ulonglong)
                               ((longlong)(iVar16 << (uVar8 & 0xff)) * (longlong)(int)uVar12) >>
                              0x20) << 2;
                if (iVar9 >> 1 < -1) {
                  iVar9 = piVar21[1];
                  if (iVar5 < iVar9) {
                    piVar17 = (int *)(param_3 + iVar5 * 4);
                    piVar23 = (int *)(iVar5 * 4 + param_4);
                    do {
                      piVar13 = piVar17 + 1;
                      *piVar17 = (int)((ulonglong)((longlong)*piVar23 * (longlong)iVar16) >> 0x20) +
                                 (int)((ulonglong)((longlong)*piVar17 * (longlong)iVar16) >> 0x20)
                                 >> (-uVar4 & 0xff);
                      *piVar23 = 0;
                      piVar17 = piVar13;
                      piVar23 = piVar23 + 1;
                    } while ((int *)(param_3 + iVar9 * 4) != piVar13);
                  }
                }
                else {
                  iVar9 = piVar21[1];
                  if (iVar5 < iVar9) {
                    piVar17 = (int *)(param_3 + iVar5 * 4);
                    piVar23 = (int *)(iVar5 * 4 + param_4);
                    do {
                      piVar13 = piVar17 + 1;
                      *piVar17 = (int)((ulonglong)((longlong)*piVar23 * (longlong)iVar16) >> 0x20) +
                                 (int)((ulonglong)((longlong)*piVar17 * (longlong)iVar16) >> 0x20)
                                 << (uVar4 & 0xff);
                      *piVar23 = 0;
                      piVar17 = piVar13;
                      piVar23 = piVar23 + 1;
                    } while ((int *)(param_3 + iVar9 * 4) != piVar13);
                  }
                }
              }
              piVar21 = piVar21 + 1;
              iVar9 = piVar2[iVar15];
              *(undefined4 *)(param_19 + iVar15 * 4) = 0xf;
              iVar16 = iVar9 >> 1;
              if (iVar9 < 0) {
                iVar16 = (iVar16 + -0x400000 >> 0x17) + 1;
              }
              else {
                iVar16 = iVar16 + 0x400000 >> 0x17;
              }
              *(int *)(param_20 + iVar15 * 4) = iVar16;
              *local_548 = 0;
              *(undefined4 *)(param_11 + iVar15 * 4) = 0x80000000;
              *local_554 = 0;
              *(undefined4 *)(param_7 + iVar15 * 4) = 0xbe000000;
              *(undefined4 *)(param_9 + iVar15 * 4) = 0;
              iVar15 = iVar15 + 1;
              *param_12 = 1;
              local_564 = local_564 + 1;
              if (local_55c == iVar15) goto LAB_0003d550;
            }
            iVar15 = iVar15 + 1;
            piVar21 = piVar21 + 1;
            local_564 = local_564 + 1;
          } while (local_55c != iVar15);
        }
LAB_0003d550:
        local_528 = local_528 + param_15;
        local_55c = local_55c + param_15;
        if (param_14 <= local_528) {
          return;
        }
      } while( true );
    }
  }
  return;
}
