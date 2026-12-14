// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032080、FUN_000328cc、FUN_00032420、LZCOUNT、FUN_000a4654，操作全局量 LAB_0003450c、LAB_00034a46，根据条件分支处理，包含循环遍历。
// 名称：FUN_000340b0
// 地址：0x340b0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000340b0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  short sVar20;
  int iVar21;
  uint uVar22;
  bool bVar23;
  bool bVar24;
  int *local_364;
  undefined1 *local_360;
  int *local_35c;
  int *local_358;
  int local_354;
  int local_350;
  int local_34c;
  short *local_348;
  int *local_33c;
  int *local_330;
  int local_32c;
  int local_2e0 [8];
  int local_2c0 [16];
  undefined1 local_280 [120];
  undefined1 local_208 [484];

  FUN_00032080(local_208,param_2,param_5);
  FUN_000328cc(param_1,param_2,param_3 + 0x20,param_5);
  FUN_00032420(param_1,param_2,local_280,param_4,param_5,param_3 + 0x14);
  iVar10 = *(int *)(param_3 + 0x44);
  if (param_5 < 1) {
    local_364 = (int *)0x0;
    iVar21 = 0x7fffffff;
    local_358 = (int *)*param_2;
  }
  else {
    local_358 = (int *)*param_2;
    iVar21 = 0;
    local_34c = 0;
    local_35c = local_2c0;
    local_364 = (int *)0x0;
    do {
      piVar16 = (int *)param_2[iVar21];
      iVar11 = *piVar16;
      if (iVar11 < 1) {
        iVar18 = 0;
        if (local_358[3] == 2) goto LAB_0003450c;
LAB_00034a46:
        uVar5 = 0x7fffffff;
      }
      else {
        iVar3 = piVar16[2];
        iVar18 = 0;
        iVar1 = piVar16[1];
        iVar7 = 0;
        iVar12 = 0;
        iVar15 = iVar3 * 4;
        do {
          local_35c[iVar7 * 2] = 0;
          if (0 < iVar3) {
            iVar4 = 0;
            piVar8 = (int *)(piVar16[0x20d] + iVar12 * 4);
            do {
              piVar19 = piVar8 + 1;
              iVar4 = iVar4 + (*piVar8 >> 8);
              piVar8 = piVar19;
            } while ((int *)(piVar16[0x20d] + iVar15) != piVar19);
            iVar18 = iVar18 + iVar4;
            local_35c[iVar7 * 2] = iVar4;
          }
          iVar7 = iVar7 + 1;
          iVar12 = iVar12 + iVar1;
          iVar15 = iVar15 + iVar1 * 4;
        } while (iVar12 < iVar11);
        local_364 = (int *)((int)local_364 + iVar18);
        if (local_358[3] == 2) {
LAB_0003450c:
          uVar5 = 0x40000000;
        }
        else {
          iVar15 = 0;
          local_354 = 0;
          local_350 = 0;
          local_360 = (undefined1 *)0x0;
          local_32c = 0;
          do {
            if (0 < iVar3) {
              piVar8 = (int *)((int)piVar16 + iVar15 + 0x18);
              iVar7 = iVar15;
              local_33c = (int *)(piVar16[0x211] + iVar15);
              local_330 = (int *)(piVar16[0x20f] + iVar15);
              do {
                if (*local_330 < *local_33c) {
                  uVar13 = *(uint *)(param_1[iVar21] + 0x1dd0 + iVar7);
                  uVar5 = -((int)uVar13 >> 0x19);
                  if (0 < (int)uVar13) {
                    uVar5 = 0x1f - ((int)uVar13 >> 0x19);
                  }
                  if (0x1e < (int)uVar5) {
                    uVar5 = 0x1f;
                  }
                  if (uVar13 == 0 || 0x3dffffff < (int)uVar13) {
                    iVar12 = 0x7ffffff;
                  }
                  else {
                    iVar12 = (int)((uint)((int)((ulonglong)
                                                ((longlong)
                                                 ((int)((ulonglong)
                                                        ((longlong)
                                                         (int)((&DAT_000d1448)
                                                               [(uVar13 & 0x1ffffff) >> 0x14] *
                                                              (uint)(-0x3e000001 < (int)uVar13)) *
                                                        (longlong)
                                                        (int)(&DAT_000d13c8)
                                                             [(uVar13 & 0xfffff) >> 0xf]) >> 0x20)
                                                 << 1) * (longlong)
                                                         ((int)((ulonglong)
                                                                ((longlong)
                                                                 (short)((ushort)uVar13 & 0x3ff) *
                                                                0x16302f) >> 0x10) +
                                                         (&DAT_000d1348)[(uVar13 & 0x7fff) >> 10]))
                                               >> 0x20) << 4) >> (uVar5 & 0xff)) >> 4;
                  }
                  local_350 = local_350 + iVar12;
                  local_360 = (undefined1 *)((int)local_360 + (piVar8[1] - *piVar8));
                  local_354 = local_354 + (*(int *)(piVar16[0x20d] + iVar7) >> 8);
                }
                iVar7 = iVar7 + 4;
                piVar8 = piVar8 + 1;
                local_33c = local_33c + 1;
                local_330 = local_330 + 1;
              } while (iVar3 * 4 + iVar15 != iVar7);
            }
            local_32c = local_32c + iVar1;
            iVar15 = iVar15 + iVar1 * 4;
          } while (local_32c < iVar11);
          if ((int)local_360 < 1) goto LAB_00034a46;
          if (local_350 < 1) {
            iVar11 = -0x40000000;
          }
          else {
            sVar20 = -0x8000;
            iVar15 = -0x80000000 - (local_350 << (LZCOUNT(local_350) - 1U & 0xff));
            uVar13 = 1 - LZCOUNT(local_350);
            uVar5 = 0;
            iVar11 = iVar15;
            psVar9 = &DAT_000b8b0e;
            while( true ) {
              uVar5 = (uint)((uint6)((int6)iVar11 * (int6)sVar20 + (int6)(int)uVar5 * 0x10000) >>
                            0x10);
              iVar11 = (int)((ulonglong)((longlong)iVar11 * (longlong)iVar15) >> 0x20) << 1;
              if (psVar9 == (short *)&DAT_000b8b20) break;
              sVar20 = *psVar9;
              psVar9 = psVar9 + 1;
            }
            iVar11 = (int)((longlong)(int)uVar5 * 0x71547653 + ((ulonglong)uVar5 << 0x20) >> 0x20);
            if (uVar13 == 0) {
              uVar5 = 5;
            }
            else {
              if ((int)uVar13 < 0) {
                uVar5 = ~uVar13;
              }
              else {
                uVar5 = uVar13;
              }
              iVar15 = LZCOUNT(uVar5);
              iVar11 = (iVar11 >> (0x20U - iVar15 & 0xff)) + (uVar13 << (iVar15 - 2U & 0xff));
              if (0 < (int)(0x1bU - iVar15)) {
                iVar11 = (iVar11 << (0x1bU - iVar15 & 0xff)) >> 1;
                goto LAB_0003437e;
              }
              uVar5 = iVar15 - 0x1b;
            }
            iVar11 = (iVar11 >> (uVar5 & 0xff)) >> 1;
          }
LAB_0003437e:
          if (local_354 < 1) {
            iVar15 = -0x10000000;
          }
          else {
            sVar20 = -0x8000;
            psVar9 = (short *)&DAT_000b8b0c;
            iVar1 = -0x80000000 - (local_354 << (LZCOUNT(local_354) - 1U & 0xff));
            uVar13 = 1 - LZCOUNT(local_354);
            uVar5 = 0;
            iVar15 = iVar1;
            while( true ) {
              psVar9 = psVar9 + 1;
              uVar5 = (uint)((uint6)((int6)iVar15 * (int6)sVar20 + (int6)(int)uVar5 * 0x10000) >>
                            0x10);
              iVar15 = (int)((ulonglong)((longlong)iVar15 * (longlong)iVar1) >> 0x20) << 1;
              if (psVar9 == (short *)&DAT_000b8b20) break;
              sVar20 = *psVar9;
            }
            iVar15 = (int)((longlong)(int)uVar5 * 0x71547653 + ((ulonglong)uVar5 << 0x20) >> 0x20);
            if (uVar13 == 0) {
              uVar5 = 5;
            }
            else {
              if ((int)uVar13 < 0) {
                uVar5 = ~uVar13;
              }
              else {
                uVar5 = uVar13;
              }
              iVar1 = LZCOUNT(uVar5);
              iVar15 = (iVar15 >> (0x20U - iVar1 & 0xff)) + (uVar13 << (iVar1 - 2U & 0xff));
              if (0 < (int)(0x1bU - iVar1)) {
                iVar15 = (iVar15 << (0x1bU - iVar1 & 0xff)) >> 3;
                goto LAB_000343f2;
              }
              uVar5 = iVar1 - 0x1b;
            }
            iVar15 = (iVar15 >> (uVar5 & 0xff)) >> 3;
          }
LAB_000343f2:
          iVar1 = (int)local_360 * 0x8000;
          if (iVar1 < 1) {
            iVar1 = -0x80000000;
          }
          else {
            psVar9 = (short *)&DAT_000b8b0c;
            sVar20 = -0x8000;
            iVar3 = -0x80000000 - (iVar1 << (LZCOUNT(iVar1) - 1U & 0xff));
            uVar13 = 1 - LZCOUNT(iVar1);
            uVar5 = 0;
            iVar1 = iVar3;
            while( true ) {
              psVar9 = psVar9 + 1;
              uVar5 = (uint)((uint6)((int6)iVar1 * (int6)sVar20 + (int6)(int)uVar5 * 0x10000) >>
                            0x10);
              iVar1 = (int)((ulonglong)((longlong)iVar1 * (longlong)iVar3) >> 0x20) << 1;
              if (psVar9 == (short *)&DAT_000b8b20) break;
              sVar20 = *psVar9;
            }
            iVar1 = (int)((longlong)(int)uVar5 * 0x71547653 + ((ulonglong)uVar5 << 0x20) >> 0x20);
            if (uVar13 == 0) {
              uVar5 = 5;
            }
            else {
              if ((int)uVar13 < 0) {
                uVar5 = ~uVar13;
              }
              else {
                uVar5 = uVar13;
              }
              iVar3 = LZCOUNT(uVar5);
              iVar1 = (iVar1 >> (0x20U - iVar3 & 0xff)) + (uVar13 << (iVar3 - 2U & 0xff));
              if (0 < (int)(0x1bU - iVar3)) {
                iVar1 = iVar1 << (0x1bU - iVar3 & 0xff);
                goto LAB_00034466;
              }
              uVar5 = iVar3 - 0x1b;
            }
            iVar1 = iVar1 >> (uVar5 & 0xff);
          }
LAB_00034466:
          uVar5 = (iVar11 - iVar15) -
                  ((int)((ulonglong)((longlong)iVar1 * 0x60000000) >> 0x20) + 0x4000000);
          iVar11 = uVar5 * 2;
          if (iVar11 < 1) {
            uVar13 = -(iVar11 >> 0x19);
          }
          else {
            uVar13 = 0x1f - (iVar11 >> 0x19);
          }
          if (iVar11 == 0 || 0x3dffffff < iVar11) goto LAB_00034a46;
          if (0x1e < (int)uVar13) {
            uVar13 = 0x1f;
          }
          uVar5 = (uint)((int)((ulonglong)
                               ((longlong)
                                ((int)((ulonglong)
                                       ((longlong)
                                        (int)((&DAT_000d1448)[(uVar5 & 0xffffff) >> 0x13] *
                                             (uint)(-0x3e000001 < iVar11)) *
                                       (longlong)(int)(&DAT_000d13c8)[(uVar5 & 0x7ffff) >> 0xe]) >>
                                      0x20) << 1) *
                               (longlong)
                               ((int)((ulonglong)
                                      ((longlong)(short)((uVar5 & 0x1ff) << 1) * 0x16302f) >> 0x10)
                               + (&DAT_000d1348)[(uVar5 & 0x3fff) >> 9])) >> 0x20) << 4) >>
                  (uVar13 & 0xff);
        }
      }
      iVar21 = iVar21 + 1;
      local_35c = local_35c + 1;
      local_34c = local_34c +
                  (int)((ulonglong)((longlong)(int)uVar5 * (longlong)iVar18) >> 0x20) * 2;
    } while (param_5 != iVar21);
    if (local_34c < (int)local_364) {
      iVar21 = FUN_000a4654(local_34c << (LZCOUNT(local_364) - 1U & 0xff),
                            (int)local_364 << (LZCOUNT(local_364) - 1U & 0xff),0x10);
      local_358 = (int *)*param_2;
    }
    else {
      iVar21 = 0x7fffffff;
    }
  }
  iVar11 = (int)((ulonglong)((longlong)*(int *)(param_3 + 0x48) * 0x60000000) >> 0x20) * 2 +
           (int)((ulonglong)((longlong)iVar21 * 0x20000000) >> 0x20) * 2;
  if (iVar21 <= iVar11) {
    iVar11 = iVar21;
  }
  iVar21 = (int)((ulonglong)((longlong)(iVar11 + -0x199999a0) * 0x4aaaaa80) >> 0x20) * 2 + 0x6666668
  ;
  *(int *)(param_3 + 0x48) = iVar11;
  if (iVar21 < 0x3333334) {
    iVar21 = 0x3333334;
  }
  if (0x1ffffffe < iVar21) {
    iVar21 = 0x1fffffff;
  }
  if (local_358[3] == 2) {
    iVar11 = *local_358;
    if (0 < iVar11) {
      iVar15 = (int)local_364 >> 3;
      iVar18 = 0;
      piVar16 = local_2c0;
      iVar1 = local_358[1];
      piVar8 = local_2e0;
      piVar19 = local_358 + 0x44;
      do {
        if (param_5 < 1) {
          iVar3 = 0;
        }
        else {
          iVar3 = *piVar16;
          if (param_5 != 1) {
            iVar3 = iVar3 + piVar16[1];
          }
        }
        iVar3 = (int)((ulonglong)
                      ((longlong)iVar3 * (longlong)*(int *)(&DAT_000b8b20 + *piVar19 * 4)) >> 0x20)
                * 2;
        if (iVar15 <= iVar3) {
          iVar3 = iVar15;
        }
        iVar3 = iVar3 >> 2;
        if (iVar3 < 1) {
          uVar13 = 0;
          uVar5 = 0x10;
          uVar17 = 0;
          uVar22 = 0;
          bVar23 = false;
          local_364._0_2_ = 0;
        }
        else {
          uVar13 = 1 - LZCOUNT(iVar3);
          iVar7 = -0x80000000 - (iVar3 << (LZCOUNT(iVar3) - 1U & 0xff));
          sVar20 = -0x8000;
          uVar5 = 0;
          iVar3 = iVar7;
          psVar9 = &DAT_000b8b0e;
          while( true ) {
            uVar5 = (uint)((uint6)((int6)iVar3 * (int6)sVar20 + (int6)(int)uVar5 * 0x10000) >> 0x10)
            ;
            iVar3 = (int)((ulonglong)((longlong)iVar3 * (longlong)iVar7) >> 0x20) << 1;
            if (psVar9 == (short *)&DAT_000b8b20) break;
            sVar20 = *psVar9;
            psVar9 = psVar9 + 1;
          }
          iVar3 = (int)((longlong)(int)uVar5 * 0x71547653 + ((ulonglong)uVar5 << 0x20) >> 0x20);
          if (uVar13 == 0) {
            uVar5 = 5;
LAB_00034a96:
            uVar5 = iVar3 >> (uVar5 & 0xff);
          }
          else {
            if ((int)uVar13 < 0) {
              uVar5 = ~uVar13;
            }
            else {
              uVar5 = uVar13;
            }
            iVar7 = LZCOUNT(uVar5);
            iVar3 = (iVar3 >> (0x20U - iVar7 & 0xff)) + (uVar13 << (iVar7 - 2U & 0xff));
            if ((int)(0x1bU - iVar7) < 1) {
              uVar5 = iVar7 - 0x1b;
              goto LAB_00034a96;
            }
            uVar5 = iVar3 << (0x1bU - iVar7 & 0xff);
          }
          iVar3 = (int)uVar5 >> 2;
          uVar22 = (uVar5 & 0x1ffff) >> 0xc;
          bVar23 = iVar3 == 0;
          uVar17 = (uVar5 & 0x3fffff) >> 0x11;
          uVar13 = (uVar5 & 0x7ffffff) >> 0x16;
          if (iVar3 < 1) {
            uVar5 = -((int)uVar5 >> 0x1b);
          }
          else {
            uVar5 = 0x1f - ((int)uVar5 >> 0x1b);
          }
          local_364._0_2_ = (ushort)iVar3 & 0x3ff;
        }
        if (bVar23) {
          uVar5 = 0x7fffffff;
        }
        else {
          uVar5 = (uint)((int)((ulonglong)
                               ((longlong)
                                ((int)((ulonglong)
                                       ((longlong)(int)(&DAT_000d1448)[uVar13] *
                                       (longlong)(int)(&DAT_000d13c8)[uVar17]) >> 0x20) << 1) *
                               (longlong)
                               ((int)((ulonglong)((longlong)(short)(ushort)local_364 * 0x16302f) >>
                                     0x10) + (&DAT_000d1348)[uVar22])) >> 0x20) << 4) >>
                  (uVar5 & 0xff);
        }
        piVar16 = piVar16 + 2;
        iVar18 = iVar18 + iVar1;
        *piVar8 = (int)((ulonglong)
                        ((longlong)
                         ((int)((ulonglong)((longlong)iVar10 * (longlong)(iVar21 << 2)) >> 0x20) <<
                         1) * (longlong)(int)uVar5) >> 0x20) << 5;
        piVar8 = piVar8 + 1;
        piVar19 = piVar19 + 1;
      } while (iVar18 < iVar11);
    }
    goto LAB_00034748;
  }
  if ((int)local_364 < 1) {
    uVar13 = 0;
    uVar5 = 0x10;
    uVar17 = 0;
    uVar22 = 0;
    uVar2 = 0;
    bVar23 = false;
  }
  else {
    iVar18 = -0x80000000 - ((int)local_364 << (LZCOUNT(local_364) - 1U & 0xff));
    uVar5 = 1 - LZCOUNT(local_364);
    sVar20 = -0x8000;
    uVar13 = 0;
    iVar11 = iVar18;
    psVar9 = &DAT_000b8b0e;
    while( true ) {
      uVar13 = (uint)((uint6)((int6)iVar11 * (int6)sVar20 + (int6)(int)uVar13 * 0x10000) >> 0x10);
      iVar11 = (int)((ulonglong)((longlong)iVar11 * (longlong)iVar18) >> 0x20) << 1;
      if (psVar9 == (short *)&DAT_000b8b20) break;
      sVar20 = *psVar9;
      psVar9 = psVar9 + 1;
    }
    iVar11 = (int)((longlong)(int)uVar13 * 0x71547653 + ((ulonglong)uVar13 << 0x20) >> 0x20);
    if (uVar5 == 0) {
      uVar5 = 5;
LAB_00034bc2:
      uVar5 = iVar11 >> (uVar5 & 0xff);
    }
    else {
      if ((int)uVar5 < 0) {
        uVar13 = ~uVar5;
      }
      else {
        uVar13 = uVar5;
      }
      iVar18 = LZCOUNT(uVar13);
      iVar11 = (iVar11 >> (0x20U - iVar18 & 0xff)) + (uVar5 << (iVar18 - 2U & 0xff));
      if ((int)(0x1bU - iVar18) < 1) {
        uVar5 = iVar18 - 0x1b;
        goto LAB_00034bc2;
      }
      uVar5 = iVar11 << (0x1bU - iVar18 & 0xff);
    }
    iVar11 = (int)uVar5 >> 2;
    uVar22 = (uVar5 & 0x1ffff) >> 0xc;
    uVar17 = (uVar5 & 0x3fffff) >> 0x11;
    uVar13 = (uVar5 & 0x7ffffff) >> 0x16;
    uVar2 = (ushort)iVar11 & 0x3ff;
    if (iVar11 < 1) {
      uVar5 = -((int)uVar5 >> 0x1b);
    }
    else {
      uVar5 = 0x1f - ((int)uVar5 >> 0x1b);
    }
    if (iVar11 == 0) {
      bVar23 = true;
    }
    else {
      bVar23 = false;
    }
  }
  uVar14 = 0x7fffffff;
  if (!bVar23) {
    uVar14 = (uint)((int)((ulonglong)
                          ((longlong)
                           ((int)((ulonglong)
                                  ((longlong)(int)(&DAT_000d1448)[uVar13] *
                                  (longlong)(int)(&DAT_000d13c8)[uVar17]) >> 0x20) << 1) *
                          (longlong)
                          ((&DAT_000d1348)[uVar22] +
                          (int)((ulonglong)((longlong)(short)uVar2 * 0x16302f) >> 0x10))) >> 0x20)
                   << 4) >> (uVar5 & 0xff);
  }
  local_2e0[0] = (int)((ulonglong)
                       ((longlong)
                        ((int)((ulonglong)((longlong)iVar10 * (longlong)(iVar21 << 2)) >> 0x20) << 1
                        ) * (longlong)(int)uVar14) >> 0x20) << 3;
LAB_00034748:
  if (param_5 < 1) {
    return;
  }
  piVar16 = local_358;
  local_364 = param_2;
  local_360 = local_208;
  local_35c = (int *)local_280;
  local_358 = param_1;
  do {
    iVar10 = *piVar16;
    iVar21 = *local_358;
    if (0 < iVar10) {
      iVar11 = piVar16[2];
      iVar18 = 0;
      do {
        if (0 < iVar11) {
          iVar15 = 0;
          iVar10 = (iVar18 + 0x7b0) * 4;
          local_348 = (short *)&DAT_000b8b0c;
          pcVar6 = (char *)((int)local_35c + iVar18);
          piVar8 = (int *)(iVar10 + -4 + iVar21);
          do {
            iVar3 = piVar8[0xf1];
            piVar19 = piVar8 + 1;
            iVar7 = *piVar19;
            bVar24 = SBORROW4(iVar7,-0x42000000);
            iVar1 = iVar7 + 0x42000000;
            bVar23 = iVar7 == -0x42000000;
            if (-0x42000001 < iVar7) {
              bVar24 = SBORROW4(iVar3,iVar7);
              iVar1 = iVar3 - iVar7;
              bVar23 = iVar3 == iVar7;
            }
            if ((!bVar23 && iVar1 < 0 == bVar24) && (*pcVar6 != '\x02')) {
              iVar1 = *(int *)(local_360 + iVar15 * 4 + iVar10 + -0x1ec0);
              if (*(int *)(*local_364 + 0xc) == 2) {
                iVar11 = FUN_000a90b0(iVar15,piVar16[1]);
                iVar12 = local_2e0[iVar11];
                iVar11 = (int)((ulonglong)
                               ((longlong)iVar1 *
                               (longlong)
                               ((int)((ulonglong)
                                      ((longlong)
                                       *(int *)(&DAT_000b8b40 + piVar16[iVar11 + 0x44] * 4) *
                                      0x5a3d7080) >> 0x20) << 1)) >> 0x20);
                if (0x8000 - iVar12 < iVar11 * 8) {
                  if ((iVar12 < iVar11 * -8 + 0x7fffffff) &&
                     (iVar12 = iVar11 * 8 + iVar12, 0 < iVar12)) {
                    iVar1 = -0x80000000 - (iVar12 << (LZCOUNT(iVar12) - 1U & 0xff));
                    uVar5 = 1 - LZCOUNT(iVar12);
                    sVar20 = -0x8000;
                    uVar13 = 0;
                    psVar9 = &DAT_000b8b0e;
                    iVar11 = iVar1;
                    while( true ) {
                      uVar13 = (uint)((uint6)((int6)iVar11 * (int6)sVar20 +
                                             (int6)(int)uVar13 * 0x10000) >> 0x10);
                      iVar11 = (int)((ulonglong)((longlong)iVar11 * (longlong)iVar1) >> 0x20) << 1;
                      if (psVar9 == (short *)&DAT_000b8b20) break;
                      sVar20 = *psVar9;
                      psVar9 = psVar9 + 1;
                    }
                    iVar11 = (int)((longlong)(int)uVar13 * 0x71547653 + ((ulonglong)uVar13 << 0x20)
                                  >> 0x20);
                    if (uVar5 == 0) {
                      uVar5 = 5;
                    }
                    else {
                      if ((int)uVar5 < 0) {
                        uVar13 = ~uVar5;
                      }
                      else {
                        uVar13 = uVar5;
                      }
                      iVar1 = LZCOUNT(uVar13);
                      iVar11 = (iVar11 >> (0x20U - iVar1 & 0xff)) + (uVar5 << (iVar1 - 2U & 0xff));
                      if (0 < (int)(0x1bU - iVar1)) {
                        iVar1 = (iVar11 << (0x1bU - iVar1 & 0xff)) << 2;
                        goto LAB_000348da;
                      }
                      uVar5 = iVar1 - 0x1b;
                    }
                    iVar1 = (iVar11 >> (uVar5 & 0xff)) << 2;
                  }
                  else {
                    iVar1 = 0;
                  }
                }
                else {
                  iVar1 = -0x80000000;
                }
LAB_000348da:
                iVar11 = FUN_000a4638();
                iVar1 = iVar11 + -0xc000000 + iVar1;
LAB_000348e4:
                iVar12 = piVar8[0x3d];
                if ((iVar12 < iVar1 - iVar3) && (*pcVar6 != '\0')) {
LAB_00034808:
                  iVar1 = iVar7;
                  if ((-0x80000000 - iVar3 < iVar12) && (iVar7 < iVar12 + iVar3)) {
                    iVar1 = iVar12 + iVar3;
                  }
                  *pcVar6 = '\x02';
                }
                iVar11 = piVar16[2];
                if (iVar1 < -0x40000000) {
                  iVar1 = -0x80000000;
                }
              }
              else {
                if ((local_2e0[0] < 0x7fffffff - iVar1) && (iVar1 = iVar1 + local_2e0[0], 0 < iVar1)
                   ) {
                  uVar5 = 1 - LZCOUNT(iVar1);
                  iVar1 = -0x80000000 - (iVar1 << (LZCOUNT(iVar1) - 1U & 0xff));
                  sVar20 = -0x8000;
                  uVar13 = 0;
                  iVar11 = iVar1;
                  psVar9 = local_348;
                  while( true ) {
                    psVar9 = psVar9 + 1;
                    uVar13 = (uint)((uint6)((int6)iVar11 * (int6)sVar20 +
                                           (int6)(int)uVar13 * 0x10000) >> 0x10);
                    iVar11 = (int)((ulonglong)((longlong)iVar11 * (longlong)iVar1) >> 0x20) << 1;
                    if (psVar9 == (short *)&DAT_000b8b20) break;
                    sVar20 = *psVar9;
                  }
                  iVar11 = (int)((longlong)(int)uVar13 * 0x71547653 + ((ulonglong)uVar13 << 0x20) >>
                                0x20);
                  if (uVar5 == 0) {
                    uVar5 = 5;
                  }
                  else {
                    if ((int)uVar5 < 0) {
                      uVar13 = ~uVar5;
                    }
                    else {
                      uVar13 = uVar5;
                    }
                    iVar1 = LZCOUNT(uVar13);
                    iVar11 = (iVar11 >> (0x20U - iVar1 & 0xff)) + (uVar5 << (iVar1 - 2U & 0xff));
                    if (0 < (int)(0x1bU - iVar1)) {
                      iVar1 = (iVar11 << (0x1bU - iVar1 & 0xff)) << 2;
                      goto LAB_000348e4;
                    }
                    uVar5 = iVar1 - 0x1b;
                  }
                  iVar1 = (iVar11 >> (uVar5 & 0xff)) << 2;
                  goto LAB_000348e4;
                }
                iVar12 = piVar8[0x3d];
                if (-iVar12 != iVar3 && iVar12 <= -iVar3) {
                  iVar1 = 0;
                  if (*pcVar6 == '\0') goto LAB_0003482e;
                  goto LAB_00034808;
                }
                iVar1 = 0;
              }
LAB_0003482e:
              if (-0x6cbb9614 < iVar3) {
                if (iVar1 < iVar3 + -0x134469eb) {
                  iVar1 = iVar3 + -0x134469eb;
                }
              }
              if (iVar1 < -0x42000000) {
                iVar1 = -0x42000000;
              }
              *piVar19 = iVar1;
            }
            iVar15 = iVar15 + 1;
            pcVar6 = pcVar6 + 1;
            piVar8 = piVar19;
          } while (iVar15 < iVar11);
          iVar10 = *piVar16;
        }
        iVar18 = iVar18 + piVar16[1];
      } while (iVar18 < iVar10);
    }
    local_35c = (int *)((int)local_35c + 0x3c);
    local_360 = local_360 + 0xf0;
    if (param_1 + param_5 == local_358 + 1) {
      return;
    }
    local_364 = local_364 + 1;
    piVar16 = (int *)*local_364;
    local_358 = local_358 + 1;
  } while( true );
}
