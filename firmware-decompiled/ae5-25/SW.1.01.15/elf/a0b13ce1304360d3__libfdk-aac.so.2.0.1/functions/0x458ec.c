// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_000a8b30、LZCOUNT、FUN_00045394、SBORROW4，操作全局量 LAB_0004605c、LAB_0004726c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000458ec
// 地址：0x458ec
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004739a) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000458ec(int param_1,uint *param_2,uint *param_3,uint *param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short *psVar8;
  uint uVar9;
  undefined2 *puVar10;
  uint *puVar11;
  undefined2 *puVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined2 *puVar18;
  undefined4 *puVar20;
  undefined4 *puVar19;
  uint *puVar21;
  uint *puVar22;
  short sVar23;
  int *piVar24;
  int *piVar25;
  int *piVar26;
  uint uVar27;
  undefined2 *puVar28;
  int iVar29;
  uint *puVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  uint *puVar34;
  int iVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  bool bVar39;
  bool bVar40;
  uint *local_103c;
  uint *local_1038;
  int *local_1034;
  int local_1030;
  uint local_1024;
  int *local_101c;
  uint *local_1014;
  int local_1008;
  int local_ffc;
  int *local_ff8;
  uint local_fe8;
  uint local_fe4;
  uint local_fac;
  uint auStack_fa8 [59];
  uint auStack_ebc [60];
  uint auStack_dcc [121];
  int local_be8 [59];
  uint auStack_afc [61];
  uint local_a08 [59];
  uint auStack_91c [61];
  undefined2 auStack_828 [1026];

  if (0 < param_6) {
    FUN_000a8b30(param_7,0x800);
  }
  uVar32 = *param_2;
  if (0 < (int)uVar32) {
    puVar30 = param_3 + -1;
    iVar15 = 0;
    do {
      puVar30 = puVar30 + 1;
      *puVar30 = 0x80000000;
      iVar15 = iVar15 + 1;
      uVar32 = *param_2;
    } while (iVar15 < (int)uVar32);
  }
  puVar30 = auStack_dcc;
  puVar34 = auStack_dcc + 0x3c;
  do {
    puVar30 = puVar30 + 1;
    *puVar30 = 0x80000000;
  } while (puVar30 != puVar34);
  if ((int)uVar32 < 1) {
    if (param_6 < 1) goto LAB_0004605c;
LAB_0004726c:
    FUN_000a8b30(local_be8,uVar32 << 2);
  }
  else {
    uVar13 = param_2[2];
    local_101c = (int *)0x0;
    do {
      if (0 < (int)uVar13) {
        iVar35 = 0;
        iVar15 = ((int)local_101c + 0x7b0) * 4;
        iVar33 = iVar15 + -0x1ec0;
        local_103c = param_2 + (int)local_101c;
        piVar26 = (int *)(param_1 + iVar15 + -4);
        do {
          iVar15 = piVar26[1];
          iVar16 = piVar26[0x79];
          *(int *)((int)auStack_ebc + iVar33 + 4) = iVar16;
          if (iVar15 < iVar16) {
            uVar13 = local_103c[6];
            uVar32 = local_103c[7];
            iVar16 = (int)((ulonglong)
                           ((longlong)
                            ((iVar15 + 0x58280a0) - (*(int *)(param_5 + iVar33) + 0xc000000)) *
                           0x268826c0) >> 0x20);
            iVar16 = (iVar16 + (int)((ulonglong)((longlong)((iVar16 << 1) >> 3) * 0x6de35400) >>
                                    0x20)) * 2 >> 0x16;
            if ((int)uVar13 < (int)uVar32) {
              iVar29 = 0;
              piVar24 = (int *)(param_1 + uVar13 * 4);
              do {
                iVar17 = *piVar24;
                piVar25 = piVar24 + 4;
                iVar5 = piVar24[1];
                iVar4 = piVar24[2];
                if (iVar17 < 0) {
                  iVar17 = -iVar17;
                }
                if (iVar5 < 0) {
                  iVar5 = -iVar5;
                }
                iVar6 = piVar24[3];
                if (iVar17 < iVar5) {
                  iVar17 = iVar5;
                }
                if (iVar4 < 0) {
                  iVar4 = -iVar4;
                }
                if (iVar4 < iVar17) {
                  iVar4 = iVar17;
                }
                if (iVar6 < 0) {
                  iVar6 = -iVar6;
                }
                if (iVar6 < iVar4) {
                  iVar6 = iVar4;
                }
                if (iVar29 < iVar6) {
                  iVar29 = iVar6;
                }
                piVar24 = piVar25;
              } while (piVar25 !=
                       (int *)(param_1 + 0x10 + (((uVar32 - 1) - uVar13 & 0xfffffffc) + uVar13) * 4)
                      );
              if (iVar29 == 0) goto LAB_00045b4c;
              iVar17 = -0x80000000 - (iVar29 << (LZCOUNT(iVar29) - 1U & 0xff));
              uVar37 = 1 - LZCOUNT(iVar29);
              sVar23 = -0x8000;
              uVar7 = 0;
              psVar8 = &DAT_000b9b4e;
              iVar29 = iVar17;
              while( true ) {
                uVar7 = (uint)((uint6)((int6)iVar29 * (int6)sVar23 + (int6)(int)uVar7 * 0x10000) >>
                              0x10);
                iVar29 = (int)((ulonglong)((longlong)iVar29 * (longlong)iVar17) >> 0x20) << 1;
                if (psVar8 == (short *)&DAT_000b9b60) break;
                sVar23 = *psVar8;
                psVar8 = psVar8 + 1;
              }
              iVar29 = (int)((longlong)(int)uVar7 * 0x71547653 + ((ulonglong)uVar7 << 0x20) >> 0x20)
              ;
              if (uVar37 == 0) {
                uVar7 = 5;
LAB_00045b56:
                iVar29 = iVar29 >> (uVar7 & 0xff);
              }
              else {
                if ((int)uVar37 < 0) {
                  uVar7 = ~uVar37;
                }
                else {
                  uVar7 = uVar37;
                }
                iVar17 = LZCOUNT(uVar7);
                iVar29 = (iVar29 >> (0x20U - iVar17 & 0xff)) + (uVar37 << (iVar17 - 2U & 0xff));
                if ((int)(0x1bU - iVar17) < 1) {
                  uVar7 = iVar17 - 0x1b;
                  goto LAB_00045b56;
                }
                iVar29 = iVar29 << (0x1bU - iVar17 & 0xff);
              }
              if (-0x22aa9e01 < -0x80000000 - iVar29) goto LAB_00045b4c;
              local_1024 = (iVar29 + -0x22aa9e00 >> 0x17) + 1;
            }
            else {
LAB_00045b4c:
              local_1024 = -0xff;
            }
            uVar7 = local_1024;
            if ((int)local_1024 < iVar16) {
              uVar7 = iVar16;
            }
            *(uint *)((int)auStack_dcc + iVar33 + 4) = local_1024;
            iVar16 = uVar7;
            if (0 < param_6) {
              iVar6 = uVar32 - uVar13;
              iVar29 = param_1 + uVar13 * 4;
              iVar5 = param_7 + uVar13 * 2;
              puVar12 = auStack_828 + uVar13;
              iVar17 = FUN_00045394(iVar29,iVar5,iVar6,uVar7,param_8);
              *(uint *)((int)auStack_fa8 + iVar33) = uVar7;
              iVar4 = iVar15 + 0xa4d3c2;
              if (iVar4 < iVar17) {
                iVar16 = uVar7 + 1;
                local_1034 = (int *)FUN_00045394(iVar29,puVar12,iVar6,iVar16,param_8);
                if ((int)local_1034 < iVar17) {
                  if (0 < iVar6) {
                    puVar10 = (undefined2 *)(iVar5 + -2);
                    puVar18 = puVar12;
                    do {
                      puVar28 = puVar18 + 1;
                      puVar10 = puVar10 + 1;
                      *puVar10 = *puVar18;
                      puVar18 = puVar28;
                    } while (puVar12 + iVar6 != puVar28);
                  }
                  if (iVar4 < (int)local_1034) goto LAB_00045f72;
                }
                else {
                  iVar16 = uVar7;
                  local_1034 = (int *)iVar17;
LAB_00045f72:
                  if ((int)local_1024 < (int)uVar7 && iVar4 < (int)local_1034) {
                    iVar17 = uVar7 + -1;
                    iVar15 = FUN_00045394(iVar29,puVar12,iVar6,iVar17,param_8);
                    if (iVar15 < (int)local_1034) {
                      if (0 < iVar6) {
                        puVar10 = (undefined2 *)(iVar5 + -2);
                        puVar18 = puVar12;
                        do {
                          puVar28 = puVar18 + 1;
                          puVar10 = puVar10 + 1;
                          *puVar10 = *puVar18;
                          puVar18 = puVar28;
                        } while (puVar28 != puVar12 + iVar6);
                      }
                      local_1034 = (int *)iVar15;
                      iVar16 = iVar17;
                    }
                    *(int *)((int)auStack_fa8 + iVar33) = iVar17;
                  }
                }
                *(int **)((int)auStack_ebc + iVar33 + 4) = local_1034;
              }
              else {
                iVar4 = uVar7 + 1;
                if (iVar17 + 0xa4d3c2 <= iVar15) {
                  iVar15 = iVar17 + 0xa4d3c2;
                }
                iVar29 = FUN_00045394(iVar29,puVar12,iVar6,iVar4,param_8);
                local_1034 = (int *)iVar17;
                if (iVar29 < iVar15) {
                  *(int *)((int)auStack_fa8 + iVar33) = iVar4;
                  if (0 < iVar6) {
                    puVar10 = (undefined2 *)(iVar5 + -2);
                    puVar18 = puVar12;
                    do {
                      puVar28 = puVar18 + 1;
                      puVar10 = puVar10 + 1;
                      *puVar10 = *puVar18;
                      puVar18 = puVar28;
                    } while (puVar28 != puVar12 + iVar6);
                  }
                  iVar16 = iVar4;
                  local_1034 = (int *)iVar29;
                }
                *(int **)((int)auStack_ebc + iVar33 + 4) = local_1034;
              }
            }
            *(int *)((int)param_3 + iVar33) = iVar16;
            uVar13 = param_2[2];
          }
          iVar35 = iVar35 + 1;
          iVar33 = iVar33 + 4;
          local_103c = local_103c + 1;
          piVar26 = piVar26 + 1;
        } while (iVar35 < (int)uVar13);
        uVar32 = *param_2;
      }
      uVar7 = param_2[1];
      local_101c = (int *)((int)local_101c + uVar7);
    } while ((int)local_101c < (int)uVar32);
    if (param_6 < 1) goto LAB_0004605c;
    if ((int)uVar32 < 1) goto LAB_0004726c;
    puVar30 = puVar34 + uVar32;
    do {
      puVar34 = puVar34 + 1;
      *puVar34 = 0x80000000;
    } while (puVar34 != puVar30);
    local_1034 = local_be8;
    FUN_000a8b30(local_1034);
    local_101c = (int *)(param_1 + 0x1ebc);
    local_1038 = (uint *)param_5;
    puVar30 = param_2 + 7;
    local_1008 = 0;
    do {
      if (0 < (int)uVar13) {
        uVar37 = 0;
        piVar26 = local_101c;
        do {
          while( true ) {
            piVar24 = piVar26 + 0x79;
            piVar26 = piVar26 + 1;
            if (*piVar24 <= *piVar26) break;
            iVar15 = (puVar30[uVar37] - puVar30[uVar37 - 1]) * 0x1000000;
            if (iVar15 < 1) {
              iVar15 = -0x80000000;
            }
            else {
              psVar8 = (short *)&DAT_000b9b4c;
              sVar23 = -0x8000;
              iVar33 = -0x80000000 - (iVar15 << (LZCOUNT(iVar15) - 1U & 0xff));
              uVar31 = 1 - LZCOUNT(iVar15);
              uVar9 = 0;
              iVar15 = iVar33;
              while( true ) {
                psVar8 = psVar8 + 1;
                uVar9 = (uint)((uint6)((int6)iVar15 * (int6)sVar23 + (int6)(int)uVar9 * 0x10000) >>
                              0x10);
                iVar15 = (int)((ulonglong)((longlong)iVar15 * (longlong)iVar33) >> 0x20) << 1;
                if (psVar8 == (short *)&DAT_000b9b60) break;
                sVar23 = *psVar8;
              }
              iVar15 = (int)((longlong)(int)uVar9 * 0x71547653 + ((ulonglong)uVar9 << 0x20) >> 0x20)
              ;
              if (uVar31 == 0) {
                uVar9 = 5;
              }
              else {
                if ((int)uVar31 < 0) {
                  uVar9 = ~uVar31;
                }
                else {
                  uVar9 = uVar31;
                }
                iVar33 = LZCOUNT(uVar9);
                iVar15 = (iVar15 >> (0x20U - iVar33 & 0xff)) + (uVar31 << (iVar33 - 2U & 0xff));
                if (0 < (int)(0x1bU - iVar33)) {
                  iVar15 = iVar15 << (0x1bU - iVar33 & 0xff);
                  goto LAB_00045cb8;
                }
                uVar9 = iVar33 - 0x1b;
              }
              iVar15 = iVar15 >> (uVar9 & 0xff);
            }
LAB_00045cb8:
            uVar9 = *(int *)((int)local_1038 + uVar37 * 4) - ((*piVar24 - iVar15) + -0xe000000 >> 2)
            ;
            if ((int)uVar9 < 1) {
              uVar31 = -((int)uVar9 >> 0x19);
            }
            else {
              uVar31 = 0x1f - ((int)uVar9 >> 0x19);
            }
            if (uVar9 == 0 || 0x3dffffff < (int)uVar9) {
              iVar15 = 0x3fffffff;
            }
            else {
              if (0x1e < (int)uVar31) {
                uVar31 = 0x1f;
              }
              iVar15 = (int)((uint)((int)((ulonglong)
                                          ((longlong)
                                           ((int)((ulonglong)
                                                  ((longlong)
                                                   (int)((&DAT_000d1448)
                                                         [(uVar9 & 0x1ffffff) >> 0x14] *
                                                        (uint)(-0x3e000001 < (int)uVar9)) *
                                                  (longlong)
                                                  (int)(&DAT_000d13c8)[(uVar9 & 0xfffff) >> 0xf]) >>
                                                 0x20) << 1) *
                                          (longlong)
                                          ((int)((ulonglong)
                                                 ((longlong)(short)((ushort)uVar9 & 0x3ff) *
                                                 0x16302f) >> 0x10) +
                                          (&DAT_000d1348)[(uVar9 & 0x7fff) >> 10])) >> 0x20) << 4)
                            >> (uVar31 & 0xff)) >> 1;
            }
            local_1034[uVar37] = iVar15;
            uVar37 = uVar37 + 1;
            if (uVar37 == uVar13) goto LAB_00045d62;
          }
          uVar37 = uVar37 + 1;
        } while (uVar37 != uVar13);
      }
LAB_00045d62:
      local_1008 = local_1008 + uVar7;
      local_1034 = local_1034 + uVar7;
      local_101c = local_101c + uVar7;
      puVar30 = puVar30 + uVar7;
      local_1038 = (uint *)((int)local_1038 + uVar7 * 4);
    } while (local_1008 < (int)uVar32);
  }
  local_ff8 = local_be8;
  uVar32 = *param_2;
  if (0 < (int)uVar32) {
    puVar30 = auStack_afc;
    puVar34 = auStack_afc + 0x3c;
    puVar14 = puVar30 + uVar32;
    puVar11 = auStack_91c;
    do {
      puVar30 = puVar30 + 1;
      *puVar30 = 0x7fffffff;
      puVar34 = puVar34 + 1;
      *puVar34 = 0x7fffffff;
      puVar11 = puVar11 + 1;
      *puVar11 = 0x7fffffff;
    } while (puVar14 != puVar30);
  }
  uVar7 = 0xffffffff;
  uVar27 = 0;
  uVar31 = 0x7fffffff;
  local_103c = (uint *)0x7fffffff;
  local_1038 = (uint *)0x0;
  puVar30 = (uint *)0x0;
  uVar37 = 0xffffffff;
  puVar34 = (uint *)0x0;
  uVar13 = uVar27;
  puVar11 = puVar30;
  uVar9 = uVar31;
  local_1034 = (int *)uVar32;
  if ((int)uVar32 < 1) goto LAB_00045e96;
LAB_00045e10:
  uVar13 = uVar27;
  puVar30 = param_3 + uVar27;
  do {
    uVar9 = *puVar30;
    if (uVar9 != 0x80000000) {
      uVar36 = ~uVar37;
      uVar38 = ~uVar7 >> 0x1f;
      if ((int)(~uVar7 & ~uVar37) < 0) {
        uVar31 = param_3[uVar37];
        iVar15 = uVar27 * 4 + -4;
        puVar34 = param_3 + uVar37;
        uVar37 = uVar9;
        if ((int)uVar31 <= (int)uVar9) {
          uVar37 = uVar31;
        }
        local_fac = param_3[uVar27 - 1];
        local_103c = (uint *)uVar9;
        if ((int)uVar9 < (int)uVar31) {
          local_103c = (uint *)uVar31;
        }
        uVar9 = uVar37;
        goto LAB_00045e62;
      }
      if (uVar37 != 0xffffffff) {
        uVar38 = 0;
      }
      if ((int)uVar32 <= (int)uVar13) {
        uVar38 = 0;
      }
      if (uVar38 != 0) {
        iVar15 = uVar27 * 4 + -4;
        puVar34 = &local_fac;
        local_fac = param_3[uVar27 - 1];
        local_103c = (uint *)uVar9;
        goto LAB_00045e62;
      }
      goto LAB_00046020;
    }
    uVar13 = uVar13 + 1;
    puVar30 = puVar30 + 1;
  } while (uVar13 != uVar32);
  uVar36 = ~uVar37;
  if ((int)(uVar36 & ~uVar7) < 0) goto LAB_00045eb4;
LAB_00046020:
  while( true ) {
    puVar30 = puVar11;
    uVar37 = uVar7;
    if ((int)uVar7 < 0) goto LAB_00045e84;
    iVar15 = uVar7 << 2;
    if ((int)uVar31 < (int)auStack_dcc[uVar7 + 1]) {
      uVar31 = auStack_dcc[uVar7 + 1];
    }
    if ((int)uVar32 <= (int)uVar13 && -1 < (int)uVar36) break;
LAB_00045e6c:
    if (((int)uVar31 < (int)local_fac) && ((int)local_fac <= (int)(uVar31 + 0x3c))) {
      iVar33 = (int)local_103c - 0x3c;
      if ((int)local_fac < iVar33) goto LAB_00045e84;
      uVar9 = *puVar34;
      uVar27 = *puVar30;
      uVar7 = uVar9;
      if ((int)uVar27 <= (int)uVar9) {
        uVar7 = uVar27;
      }
      if ((int)uVar31 <= (int)uVar7) {
        uVar7 = uVar31;
      }
      if (((int)(uVar7 + 0x3c) < (int)local_fac) ||
         (((uVar9 == auStack_afc[uVar37 + 1] && (uVar27 == auStack_afc[uVar37 + 0x3d])) &&
          ((int)auStack_91c[uVar37 + 1] <= (int)local_1038)))) goto LAB_00045e84;
      uVar32 = param_2[uVar37 + 6];
      iVar16 = param_2[uVar37 + 7] - uVar32;
      iVar35 = *(int *)((int)auStack_dcc + iVar15 + 0xf4);
      if (iVar35 == -0x80000000) {
        iVar35 = ((*(int *)(param_1 + (uVar37 + 0x828) * 4) - *(int *)(param_5 + iVar15)) +
                  -0xc000000 >> 1) + 0x2c14050;
        *(int *)((int)auStack_dcc + iVar15 + 0xf4) = iVar35;
      }
      iVar35 = iVar35 + (int)((ulonglong)((longlong)(int)(local_fac << 0x18) * 0x30000000) >> 0x20)
                        * -2;
      iVar29 = *(int *)((int)local_ff8 + iVar15);
      if (iVar35 < 0x3000000) {
        iVar35 = (int)((ulonglong)((longlong)iVar35 * 0x47990500) >> 0x20) * 2 + 0x15269e2;
      }
      bVar1 = (&DAT_000b7c28)[uVar9 - local_fac];
      bVar2 = (&DAT_000b7c28)[local_fac - uVar27];
      local_1034 = (int *)local_1038;
      bVar40 = true;
      bVar3 = false;
      uVar7 = local_fac;
      do {
        uVar7 = uVar7 - 1;
        uVar9 = *(uint *)((int)auStack_fa8 + iVar15);
        bVar39 = SBORROW4(iVar33,uVar7);
        iVar17 = iVar33 - uVar7;
        if (iVar33 <= (int)uVar7) {
          bVar39 = SBORROW4(uVar7,uVar9);
          iVar17 = uVar7 - uVar9;
        }
        local_fac = uVar7;
        if (iVar17 < 0 != bVar39) {
          iVar17 = *(int *)((int)auStack_dcc + iVar15 + 0xf4) +
                   (int)((ulonglong)((longlong)(int)(uVar7 * 0x1000000) * 0x30000000) >> 0x20) * -2;
          if (iVar17 < 0x3000000) {
            iVar17 = (int)((ulonglong)((longlong)iVar17 * 0x47990500) >> 0x20) * 2 + 0x15269e2;
          }
          uVar9 = ((int)((ulonglong)
                         ((longlong)
                          ((int)((ulonglong)
                                 ((longlong)*(int *)((int)local_ff8 + iVar15) * (longlong)iVar17) >>
                                0x20) << 1) * 0x59999980) >> 0x20) * 2 +
                   ((uint)(byte)(&DAT_000b7c28)[*puVar34 - uVar7] +
                   (uint)(byte)(&DAT_000b7c28)[uVar7 - *puVar30]) * 0x20000 + (int)local_1038) -
                  ((int)((ulonglong)
                         ((longlong)
                          ((int)((ulonglong)((longlong)iVar29 * (longlong)iVar35) >> 0x20) << 1) *
                         0x59999980) >> 0x20) * 2 + ((uint)bVar1 + (uint)bVar2) * 0x20000);
          if ((int)uVar9 < 0x140000) {
            iVar17 = FUN_00045394(param_1 + uVar32 * 4,auStack_828 + uVar32,iVar16,uVar7,param_8);
            if (iVar17 < *(int *)((int)auStack_ebc + iVar15 + 4)) {
              *(uint *)((int)param_3 + iVar15) = uVar7;
              *(int *)((int)auStack_ebc + iVar15 + 4) = iVar17;
              if (0 < iVar16) {
                puVar12 = auStack_828 + (uVar32 - 1);
                puVar10 = (undefined2 *)(param_7 + uVar32 * 2);
                do {
                  puVar12 = puVar12 + 1;
                  puVar18 = puVar10 + 1;
                  *puVar10 = *puVar12;
                  puVar10 = puVar18;
                } while ((undefined2 *)(param_7 + (iVar16 + uVar32) * 2) != puVar18);
              }
              bVar3 = true;
              local_1034 = (int *)uVar9;
            }
            if (bVar40) {
              *(uint *)((int)auStack_fa8 + iVar15) = uVar7;
            }
          }
          else {
            bVar40 = false;
          }
        }
      } while (uVar31 != uVar7);
      uVar32 = *puVar34;
      uVar7 = *puVar30;
      auStack_91c[uVar37 + 1] = (uint)local_1034;
      auStack_afc[uVar37 + 1] = uVar32;
      auStack_afc[uVar37 + 0x3d] = uVar7;
      if (bVar3) {
        puVar30 = (uint *)0x0;
        local_1038 = (uint *)local_1034;
        puVar34 = (uint *)0x0;
        uVar37 = 0xffffffff;
        uVar32 = *param_2;
        uVar31 = 0x7fffffff;
        local_103c = (uint *)0x7fffffff;
        uVar7 = 0xffffffff;
        local_1034 = (int *)uVar32;
      }
      else {
        uVar32 = *param_2;
        local_1038 = (uint *)local_1034;
        uVar7 = uVar13;
        local_1034 = (int *)uVar32;
      }
    }
    else {
LAB_00045e84:
      uVar7 = uVar13;
    }
    if ((int)uVar32 <= (int)uVar7) break;
    uVar27 = uVar7 + 1;
    uVar13 = uVar27;
    puVar11 = puVar30;
    uVar9 = uVar31;
    if ((int)uVar27 < (int)uVar32) goto LAB_00045e10;
LAB_00045e96:
    uVar36 = ~uVar37;
    puVar11 = puVar30;
    uVar31 = uVar9;
    if (-1 < (int)uVar37 && -1 < (int)uVar7) {
      if (uVar13 == uVar32) {
LAB_00045eb4:
        puVar30 = &local_fac;
        uVar9 = param_3[uVar37];
        puVar34 = param_3 + uVar37;
        iVar15 = uVar7 << 2;
        local_fac = param_3[uVar7];
        local_103c = (uint *)uVar9;
      }
      else {
        iVar15 = uVar7 << 2;
      }
LAB_00045e62:
      uVar27 = *(uint *)((int)auStack_dcc + iVar15 + 4);
      uVar37 = uVar7;
      uVar31 = uVar9;
      if ((int)uVar9 < (int)uVar27) {
        uVar31 = uVar27;
      }
      goto LAB_00045e6c;
    }
  }
  if (param_6 == 1) {
LAB_0004605c:
    if (0 < (int)uVar32) {
      uVar13 = 0x7fffffff;
      iVar15 = 0;
      uVar37 = param_2[2];
      uVar7 = param_2[1];
      puVar30 = param_3 + uVar37;
      do {
        if (0 < (int)uVar37) {
          puVar34 = puVar30 + -uVar37;
          do {
            puVar11 = puVar34 + 1;
            uVar9 = *puVar34;
            if ((uVar9 != 0x80000000) && ((int)uVar9 <= (int)uVar13)) {
              uVar13 = uVar9;
            }
            puVar34 = puVar11;
          } while (puVar30 != puVar11);
        }
        iVar15 = iVar15 + uVar7;
        puVar30 = puVar30 + uVar7;
      } while (iVar15 < (int)uVar32);
      uVar13 = uVar13 + 0x3c;
      iVar15 = 0;
      do {
        if (0 < (int)uVar37) {
          puVar34 = param_2 + iVar15;
          iVar33 = 0;
          puVar30 = param_3 + iVar15;
          do {
            if ((*puVar30 != 0x80000000) && ((int)uVar13 < (int)*puVar30)) {
              *puVar30 = uVar13;
              if (param_6 < 1) {
                uVar37 = param_2[2];
              }
              else {
                uVar32 = puVar34[6];
                uVar32 = FUN_00045394(param_1 + uVar32 * 4,param_7 + uVar32 * 2,puVar34[7] - uVar32,
                                      uVar13,param_8);
                uVar37 = param_2[2];
                auStack_ebc[iVar15 + iVar33 + 1] = uVar32;
              }
            }
            iVar33 = iVar33 + 1;
            puVar34 = puVar34 + 1;
            puVar30 = puVar30 + 1;
          } while (iVar33 < (int)uVar37);
          uVar32 = *param_2;
          uVar7 = param_2[1];
        }
        iVar15 = iVar15 + uVar7;
      } while (iVar15 < (int)uVar32);
      if (0 < (int)uVar32) {
        iVar15 = 0;
        puVar30 = param_3 + uVar37;
        uVar13 = 0x80000000;
        do {
          if (0 < (int)uVar37) {
            puVar34 = puVar30 + -uVar37;
            do {
              puVar11 = puVar34 + 1;
              if ((int)uVar13 < (int)*puVar34) {
                uVar13 = *puVar34;
              }
              puVar34 = puVar11;
            } while (puVar30 != puVar11);
          }
          iVar15 = iVar15 + uVar7;
          puVar30 = puVar30 + uVar7;
        } while (iVar15 < (int)uVar32);
        if (uVar13 != 0x80000000) {
          *param_4 = uVar13;
          uVar32 = *param_2;
          if ((int)uVar32 < 1) {
            return;
          }
          uVar7 = param_2[2];
          iVar15 = 0;
          do {
            if (0 < (int)uVar7) {
              iVar33 = 0;
              puVar30 = param_3 + iVar15;
              do {
                while( true ) {
                  if (*puVar30 == 0x80000000) break;
                  *puVar30 = uVar13 - *puVar30;
LAB_000461b2:
                  uVar7 = param_2[2];
                  iVar33 = iVar33 + 1;
                  puVar30 = puVar30 + 1;
                  if ((int)uVar7 <= iVar33) goto LAB_000461f4;
                }
                *puVar30 = 0;
                uVar32 = param_2[iVar15 + iVar33 + 7];
                if ((int)uVar32 <= (int)param_2[iVar15 + iVar33 + 6]) goto LAB_000461b2;
                puVar19 = (undefined4 *)(param_1 + param_2[iVar15 + iVar33 + 6] * 4);
                do {
                  puVar20 = puVar19 + 1;
                  *puVar19 = 0;
                  puVar19 = puVar20;
                } while ((undefined4 *)(param_1 + uVar32 * 4) != puVar20);
                uVar7 = param_2[2];
                iVar33 = iVar33 + 1;
                puVar30 = puVar30 + 1;
              } while (iVar33 < (int)uVar7);
LAB_000461f4:
              uVar32 = *param_2;
            }
            iVar15 = iVar15 + param_2[1];
            if ((int)uVar32 <= iVar15) {
              return;
            }
          } while( true );
        }
      }
    }
    iVar15 = 0;
    *param_4 = 0;
    uVar32 = *param_2;
    if ((int)uVar32 < 1) {
      return;
    }
    uVar13 = param_2[2];
    do {
      if (0 < (int)uVar13) {
        iVar33 = 0;
        puVar30 = param_2 + iVar15 + 6;
        puVar34 = param_3 + iVar15;
        do {
          *puVar34 = 0;
          uVar13 = *puVar30;
          puVar30 = puVar30 + 1;
          uVar32 = *puVar30;
          if ((int)uVar13 < (int)uVar32) {
            puVar19 = (undefined4 *)(param_1 + uVar13 * 4);
            do {
              puVar20 = puVar19 + 1;
              *puVar19 = 0;
              puVar19 = puVar20;
            } while (puVar20 != (undefined4 *)(param_1 + uVar32 * 4));
          }
          uVar13 = param_2[2];
          iVar33 = iVar33 + 1;
          puVar34 = puVar34 + 1;
        } while (iVar33 < (int)uVar13);
        uVar32 = *param_2;
      }
      iVar15 = iVar15 + param_2[1];
    } while (iVar15 < (int)uVar32);
    return;
  }
  iVar15 = uVar32 * 4;
  if ((int)uVar32 < 1) {
LAB_000472d8:
    local_fe8 = 0x7fffffff;
    local_fe4 = 0x80000000;
    uVar32 = (uint)local_1034;
  }
  else {
    uVar7 = 0x80000000;
    uVar13 = 0x7fffffff;
    puVar30 = param_3;
    do {
      puVar34 = puVar30 + 1;
      uVar37 = *puVar30;
      if (uVar37 != 0x80000000) {
        if ((int)uVar37 <= (int)uVar13) {
          uVar13 = uVar37;
        }
        if ((int)uVar7 < (int)uVar37) {
          uVar7 = uVar37;
        }
      }
      puVar30 = puVar34;
    } while (puVar34 != param_3 + uVar32);
    if ((uVar7 != 0x80000000) && ((int)uVar7 <= (int)(uVar13 + 0x3c))) {
      puVar30 = auStack_afc + 0x3d;
      local_ffc = 0;
      do {
        uVar7 = uVar7 - 1;
        puVar34 = param_3 + -1;
        puVar11 = puVar30;
        do {
          puVar34 = puVar34 + 1;
          puVar14 = puVar11 + 1;
          *puVar11 = *puVar34;
          puVar11 = puVar14;
        } while (auStack_91c + 1 != puVar14);
        uVar37 = 0;
        do {
          if ((int)uVar37 < (int)uVar32) {
            puVar34 = param_3 + uVar37;
            do {
              uVar9 = *puVar34;
              bVar40 = SBORROW4(uVar9,-0x80000000);
              iVar15 = uVar9 + 0x80000000;
              if (uVar9 != 0x80000000) {
                bVar40 = SBORROW4(uVar7,uVar9);
                iVar15 = uVar7 - uVar9;
              }
              if (iVar15 < 0 != bVar40) {
                uVar9 = uVar37 + 1;
                if ((int)uVar9 < (int)uVar32) goto LAB_00046560;
                goto joined_r0x0004679e;
              }
              uVar37 = uVar37 + 1;
              puVar34 = puVar34 + 1;
            } while (uVar37 != uVar32);
            uVar37 = uVar32;
          }
          uVar9 = uVar37 + 1;
          if ((int)uVar9 < (int)uVar32) {
LAB_00046560:
            puVar34 = param_3 + uVar9;
            do {
              if (*puVar34 != 0x80000000 && (int)*puVar34 <= (int)uVar7) break;
              uVar9 = uVar9 + 1;
              puVar34 = puVar34 + 1;
            } while ((int)uVar9 < (int)uVar32);
joined_r0x0004679e:
            if ((int)uVar37 < (int)uVar32) {
              if ((int)uVar37 < (int)uVar9) {
                uVar27 = uVar37 + 1;
                local_1038 = param_3 + uVar37;
                puVar34 = local_1038;
                uVar31 = uVar27;
                do {
                  if ((*puVar34 != 0x80000000) && ((int)uVar7 < (int)auStack_dcc[uVar31]))
                  goto LAB_00046586;
                  bVar40 = uVar9 != uVar31;
                  puVar34 = puVar34 + 1;
                  uVar31 = uVar31 + 1;
                } while (bVar40);
                puVar34 = puVar30 + (uVar37 - 1);
                do {
                  puVar34 = puVar34 + 1;
                  if (*puVar34 != 0x80000000) {
                    *puVar34 = uVar7;
                  }
                } while (auStack_afc + uVar9 + 0x3c != puVar34);
                iVar15 = FUN_00045700(param_3,puVar30,uVar32,uVar37,uVar9);
                iVar33 = FUN_00045810(param_2 + 0x211,param_3,puVar30,auStack_dcc + 0x3d,param_5,
                                      local_ff8,uVar37,uVar9);
                iVar33 = iVar15 + local_ffc + iVar33;
                if (iVar33 < 0x140000) {
                  puVar34 = param_2 + uVar37;
                  local_1030 = 0;
                  local_1034 = (int *)0x0;
                  do {
                    if (puVar30[uVar37] != 0x80000000) {
                      uVar31 = auStack_ebc[uVar37 + 1];
                      if ((int)uVar31 < 1) {
                        uVar38 = -((int)uVar31 >> 0x19);
                      }
                      else {
                        uVar38 = 0x1f - ((int)uVar31 >> 0x19);
                      }
                      if (uVar31 == 0 || 0x3dffffff < (int)uVar31) {
                        iVar15 = 0xfffffff;
                      }
                      else {
                        if (0x1e < (int)uVar38) {
                          uVar38 = 0x1f;
                        }
                        iVar15 = (int)((uint)((int)((ulonglong)
                                                    ((longlong)
                                                     ((int)((ulonglong)
                                                            ((longlong)
                                                             (int)((&DAT_000d1448)
                                                                   [(uVar31 & 0x1ffffff) >> 0x14] *
                                                                  (uint)(-0x3e000001 < (int)uVar31))
                                                            * (longlong)
                                                              (int)(&DAT_000d13c8)
                                                                   [(uVar31 & 0xfffff) >> 0xf]) >>
                                                           0x20) << 1) *
                                                    (longlong)
                                                    ((int)((ulonglong)
                                                           ((longlong)
                                                            (short)((ushort)uVar31 & 0x3ff) *
                                                           0x16302f) >> 0x10) +
                                                    (&DAT_000d1348)[(uVar31 & 0x7fff) >> 10])) >>
                                                   0x20) << 4) >> (uVar38 & 0xff)) >> 3;
                      }
                      uVar31 = puVar34[6];
                      local_1034 = (int *)((int)local_1034 + iVar15);
                      uVar31 = FUN_00045394(param_1 + uVar31 * 4,auStack_828 + uVar31,
                                            puVar34[7] - uVar31,uVar7,param_8);
                      iVar15 = *(int *)(param_1 + 0x1ec0 + uVar37 * 4);
                      (auStack_91c + 1)[uVar37] = uVar31;
                      if (iVar15 < (int)uVar31) {
                        local_1030 = (int)local_1034 * 2;
                        break;
                      }
                      if ((int)uVar31 < 1) {
                        uVar38 = -((int)uVar31 >> 0x19);
                      }
                      else {
                        uVar38 = 0x1f - ((int)uVar31 >> 0x19);
                      }
                      iVar15 = 0xfffffff;
                      if (uVar31 != 0 && (int)uVar31 < 0x3e000000) {
                        if (0x1e < (int)uVar38) {
                          uVar38 = 0x1f;
                        }
                        iVar15 = (int)((uint)((int)((ulonglong)
                                                    ((longlong)
                                                     ((int)((ulonglong)
                                                            ((longlong)
                                                             (int)((&DAT_000d1448)
                                                                   [(uVar31 & 0x1ffffff) >> 0x14] *
                                                                  (uint)(-0x3e000001 < (int)uVar31))
                                                            * (longlong)
                                                              (int)(&DAT_000d13c8)
                                                                   [(uVar31 & 0xfffff) >> 0xf]) >>
                                                           0x20) << 1) *
                                                    (longlong)
                                                    ((int)((ulonglong)
                                                           ((longlong)
                                                            (short)((ushort)uVar31 & 0x3ff) *
                                                           0x16302f) >> 0x10) +
                                                    (&DAT_000d1348)[(uVar31 & 0x7fff) >> 10])) >>
                                                   0x20) << 4) >> (uVar38 & 0xff)) >> 3;
                      }
                      local_1030 = local_1030 + iVar15;
                    }
                    uVar37 = uVar37 + 1;
                    puVar34 = puVar34 + 1;
                  } while ((int)uVar37 < (int)uVar9);
                  if (local_1030 < (int)local_1034) {
                    do {
                      if (*local_1038 != 0x80000000) {
                        uVar31 = param_2[uVar27 + 5];
                        uVar37 = auStack_91c[uVar27];
                        uVar38 = param_2[uVar27 + 6];
                        *local_1038 = uVar7;
                        auStack_ebc[uVar27] = uVar37;
                        if (0 < (int)(uVar38 - uVar31)) {
                          puVar12 = auStack_828 + uVar31 + 0x7fffffff;
                          puVar10 = (undefined2 *)((uVar31 + 0x7fffffff) * 2 + 2 + param_7);
                          do {
                            puVar12 = puVar12 + 1;
                            puVar18 = puVar10 + 1;
                            *puVar10 = *puVar12;
                            puVar10 = puVar18;
                          } while ((undefined2 *)(param_7 + (uVar31 + (uVar38 - uVar31)) * 2) !=
                                   puVar18);
                        }
                      }
                      bVar40 = (int)uVar27 < (int)uVar9;
                      uVar27 = uVar27 + 1;
                      local_1038 = local_1038 + 1;
                    } while (bVar40);
                    local_ffc = iVar33;
                  }
                }
              }
              else {
                FUN_00045810(param_2 + 0x211,param_3,puVar30,auStack_dcc + 0x3d,param_5,local_ff8,
                             uVar37,uVar9);
              }
            }
          }
LAB_00046586:
          uVar37 = uVar9;
        } while ((int)uVar9 <= (int)uVar32);
      } while ((int)uVar13 < (int)uVar7);
      local_1034 = (int *)*param_2;
      iVar15 = (int)local_1034 << 2;
      if ((int)local_1034 < 1) goto LAB_000472d8;
    }
    local_fe4 = 0x80000000;
    local_fe8 = 0x7fffffff;
    puVar30 = param_3;
    do {
      puVar34 = puVar30 + 1;
      uVar32 = *puVar30;
      if (uVar32 != 0x80000000) {
        if ((int)uVar32 <= (int)local_fe8) {
          local_fe8 = uVar32;
        }
        if ((int)local_fe4 < (int)uVar32) {
          local_fe4 = uVar32;
        }
      }
      puVar30 = puVar34;
    } while ((uint *)((int)param_3 + iVar15) != puVar34);
    uVar32 = (uint)local_1034;
  }
  uVar7 = 0;
  puVar30 = (uint *)((int)param_3 + iVar15);
  local_1030 = 0;
  uVar13 = 0x80000000;
  if ((int)uVar32 < 1) goto LAB_000466c2;
LAB_00046606:
  puVar34 = param_3 + uVar7;
  do {
    uVar37 = *puVar34;
    if (uVar37 != 0x80000000) {
      goto LAB_00046624;
    }
    uVar7 = uVar7 + 1;
    puVar34 = puVar34 + 1;
  } while (uVar32 != uVar7);
  uVar37 = *puVar30;
  puVar34 = puVar30;
  uVar7 = uVar32;
LAB_00046624:
  local_1024 = uVar7 + 1;
  uVar9 = uVar7;
  local_103c = (uint *)uVar37;
  if ((int)uVar32 <= (int)local_1024) goto LAB_000466d6;
LAB_0004662e:
  puVar11 = param_3 + uVar9;
  uVar7 = local_1024;
  do {
    puVar11 = puVar11 + 1;
    local_103c = (uint *)*puVar11;
    if (local_103c != (uint *)uVar37 && local_103c != (uint *)0x80000000) {
      if ((int)uVar7 < (int)uVar32) {
        if (uVar13 != 0x80000000) goto LAB_00046658;
        uVar13 = uVar37;
        goto LAB_00046658;
      }
      goto LAB_0004664e;
    }
    uVar7 = uVar7 + 1;
  } while (uVar32 != uVar7);
  uVar7 = uVar32;
LAB_0004664e:
  local_103c = (uint *)uVar37;
  if (uVar13 != 0x80000000) goto LAB_00046658;
  do {
    uVar13 = (uint)local_103c;
    local_1034 = (int *)local_103c;
LAB_0004667e:
    if (((int)uVar9 < (int)uVar32) && ((int)local_103c - (int)local_1034 < 0x3d)) {
      if ((int)uVar13 < (int)local_103c) {
        if ((int)uVar9 < (int)uVar7) {
          uVar37 = uVar13;
          uVar31 = local_1024;
          while( true ) {
            if (uVar37 != 0x80000000) {
              uVar38 = *(uint *)(param_1 + 0x1ebc + uVar31 * 4);
              uVar27 = ((int)((ulonglong)((longlong)(int)uVar38 * 0x2aaaaac0) >> 0x20) +
                       (int)((ulonglong)((longlong)(int)auStack_ebc[uVar31] * 0x2aaaaac0) >> 0x20) *
                       2) * 2;
              uVar37 = *(int *)(param_1 + 0x209c + uVar31 * 4) + 0xec1184b9;
              if ((int)uVar37 < (int)uVar27) {
                uVar37 = uVar27;
              }
              if ((int)uVar38 <= (int)uVar37) {
                uVar37 = uVar38;
              }
              auStack_91c[uVar31] = uVar37;
            }
            if (uVar7 == uVar31) break;
            uVar37 = param_3[uVar31];
            uVar31 = uVar31 + 1;
          }
        }
        uVar37 = uVar13 + 1;
        if ((int)local_103c < (int)uVar37) goto LAB_00046692;
        puVar11 = auStack_afc + 1;
        do {
          puVar14 = param_3 + -1;
          puVar21 = puVar11;
          do {
            puVar14 = puVar14 + 1;
            puVar22 = puVar21 + 1;
            *puVar21 = *puVar14;
            puVar21 = puVar22;
          } while (auStack_afc + 0x3d != puVar22);
          if ((int)uVar9 < (int)uVar7) {
            puVar14 = puVar11 + (uVar9 - 1);
            do {
              puVar14 = puVar14 + 1;
              if (*puVar14 != 0x80000000) {
                *puVar14 = uVar37;
              }
            } while (auStack_afc + uVar7 != puVar14);
            iVar15 = FUN_00045700(param_3,puVar11,uVar32,uVar9,uVar7);
            iVar33 = FUN_00045810(param_2 + 0x211,param_3,puVar11,auStack_dcc + 0x3d,param_5,
                                  local_ff8,uVar9,uVar7);
            iVar33 = iVar15 + local_1030 + iVar33;
            if (iVar33 < 0) {
              uVar31 = uVar9;
              puVar21 = param_2 + uVar9 + 6;
              puVar14 = puVar11 + (uVar9 - 1);
              do {
                puVar14 = puVar14 + 1;
                if (*puVar14 != 0x80000000) {
                  uVar27 = *puVar21;
                  uVar27 = FUN_00045394(param_1 + uVar27 * 4,auStack_828 + uVar27,
                                        puVar21[1] - uVar27,uVar37,param_8);
                  uVar38 = auStack_91c[uVar31 + 1];
                  auStack_afc[uVar31 + 0x3d] = uVar27;
                  if ((int)uVar38 < (int)uVar27) {
                    if (uVar27 != *(uint *)(param_1 + (uVar31 + 0x828) * 4)) goto LAB_00046c22;
                    goto LAB_00046c2a;
                  }
                }
                uVar31 = uVar31 + 1;
                puVar21 = puVar21 + 1;
              } while (uVar7 != uVar31);
              puVar14 = param_3 + uVar9;
              uVar31 = local_1024;
LAB_00046cd0:
              do {
                puVar21 = puVar14 + 1;
                if (*puVar14 != 0x80000000) {
                  *puVar14 = uVar37;
                  uVar27 = param_2[uVar31 + 5];
                  uVar38 = param_2[uVar31 + 6];
                  auStack_ebc[uVar31] = auStack_afc[uVar31 + 0x3c];
                  if (0 < (int)(uVar38 - uVar27)) {
                    puVar12 = auStack_828 + uVar27 + 0x7fffffff;
                    puVar10 = (undefined2 *)((uVar27 + 0x7fffffff) * 2 + 2 + param_7);
                    do {
                      puVar12 = puVar12 + 1;
                      puVar18 = puVar10 + 1;
                      *puVar10 = *puVar12;
                      puVar10 = puVar18;
                    } while ((undefined2 *)(param_7 + ((uVar38 - uVar27) + uVar27) * 2) != puVar18);
                    uVar31 = uVar31 + 1;
                    puVar14 = puVar21;
                    if (param_3 + uVar7 == puVar21) break;
                    goto LAB_00046cd0;
                  }
                }
                uVar31 = uVar31 + 1;
                puVar14 = puVar21;
              } while (param_3 + uVar7 != puVar21);
              local_1030 = iVar33;
            }
          }
          else {
            iVar15 = FUN_00045700(param_3,puVar11,uVar32,uVar9,uVar7);
            iVar33 = FUN_00045810(param_2 + 0x211,param_3,puVar11,auStack_dcc + 0x3d,param_5,
                                  local_ff8,uVar9,uVar7);
            iVar33 = iVar15 + local_1030 + iVar33;
            if (iVar33 < 0) {
              local_1030 = iVar33;
            }
          }
LAB_00046c22:
          uVar37 = uVar37 + 1;
        } while ((int)uVar37 <= (int)local_103c);
LAB_00046c2a:
        bVar40 = *puVar34 == uVar13;
      }
      else {
LAB_00046692:
        bVar40 = true;
      }
      if ((int)uVar13 <= (int)local_1034) {
        bVar40 = false;
      }
      if (bVar40) {
        local_101c = (int *)(local_fe4 - local_fe8);
        if (0x3c < (int)local_101c) goto LAB_000466b6;
        puVar21 = auStack_afc + 0x3d;
        puVar14 = auStack_afc + 1;
        puVar34 = param_3 + -1;
        puVar11 = puVar14;
        do {
          puVar34 = puVar34 + 1;
          puVar22 = puVar11 + 1;
          *puVar11 = *puVar34;
          puVar11 = puVar22;
        } while (puVar21 != puVar22);
        if ((int)uVar9 < (int)uVar7) {
          puVar34 = puVar14 + (uVar9 - 1);
          puVar11 = auStack_dcc + uVar9 + 1;
          bVar40 = false;
          do {
            puVar34 = puVar34 + 1;
            if ((*puVar34 != 0x80000000) &&
               (uVar37 = *puVar11, *puVar34 = (uint)local_1034, (int)local_1034 < (int)uVar37)) {
              bVar40 = true;
            }
            puVar11 = puVar11 + 1;
          } while (auStack_afc + uVar7 != puVar34);
          if (!bVar40) {
            iVar15 = FUN_00045700(param_3,puVar14,uVar32,uVar9,uVar7);
            iVar33 = FUN_00045810(param_2 + 0x211,param_3,puVar14,auStack_dcc + 0x3d,param_5,
                                  local_ff8,uVar9,uVar7);
            iVar33 = iVar15 + local_1030 + iVar33;
            if (iVar33 < 0) {
              local_1014 = param_2 + uVar9 + 6;
              local_1038 = (uint *)0x0;
              local_103c = (uint *)0x0;
              uVar37 = uVar9;
              do {
                if (puVar14[uVar37] != 0x80000000) {
                  uVar31 = auStack_ebc[uVar37 + 1];
                  if ((int)uVar31 < 1) {
                    uVar27 = -((int)uVar31 >> 0x19);
                  }
                  else {
                    uVar27 = 0x1f - ((int)uVar31 >> 0x19);
                  }
                  if (uVar31 == 0 || 0x3dffffff < (int)uVar31) {
                    iVar15 = 0xfffffff;
                  }
                  else {
                    if (0x1e < (int)uVar27) {
                      uVar27 = 0x1f;
                    }
                    iVar15 = (int)((uint)((int)((ulonglong)
                                                ((longlong)
                                                 ((int)((ulonglong)
                                                        ((longlong)
                                                         (int)((&DAT_000d1448)
                                                               [(uVar31 & 0x1ffffff) >> 0x14] *
                                                              (uint)(-0x3e000001 < (int)uVar31)) *
                                                        (longlong)
                                                        (int)(&DAT_000d13c8)
                                                             [(uVar31 & 0xfffff) >> 0xf]) >> 0x20)
                                                 << 1) * (longlong)
                                                         ((&DAT_000d1348)[(uVar31 & 0x7fff) >> 10] +
                                                         (int)((ulonglong)
                                                               ((longlong)
                                                                (short)((ushort)uVar31 & 0x3ff) *
                                                               0x16302f) >> 0x10))) >> 0x20) << 4)
                                  >> (uVar27 & 0xff)) >> 3;
                  }
                  uVar31 = *local_1014;
                  local_103c = (uint *)((int)local_103c + iVar15);
                  uVar31 = FUN_00045394(param_1 + uVar31 * 4,auStack_828 + uVar31,
                                        local_1014[1] - uVar31,local_1034,param_8);
                  iVar15 = *(int *)(param_1 + 0x1ec0 + uVar37 * 4);
                  puVar21[uVar37] = uVar31;
                  if (iVar15 < (int)uVar31) {
                    local_1038 = (uint *)((int)local_103c * 2);
                    break;
                  }
                  if ((int)uVar31 < 1) {
                    uVar27 = -((int)uVar31 >> 0x19);
                  }
                  else {
                    uVar27 = 0x1f - ((int)uVar31 >> 0x19);
                  }
                  if (uVar31 == 0 || 0x3dffffff < (int)uVar31) {
                    iVar15 = 0xfffffff;
                  }
                  else {
                    if (0x1e < (int)uVar27) {
                      uVar27 = 0x1f;
                    }
                    iVar15 = (int)((uint)((int)((ulonglong)
                                                ((longlong)
                                                 ((int)((ulonglong)
                                                        ((longlong)
                                                         (int)((&DAT_000d1448)
                                                               [(uVar31 & 0x1ffffff) >> 0x14] *
                                                              (uint)(-0x3e000001 < (int)uVar31)) *
                                                        (longlong)
                                                        (int)(&DAT_000d13c8)
                                                             [(uVar31 & 0xfffff) >> 0xf]) >> 0x20)
                                                 << 1) * (longlong)
                                                         ((&DAT_000d1348)[(uVar31 & 0x7fff) >> 10] +
                                                         (int)((ulonglong)
                                                               ((longlong)
                                                                (short)((ushort)uVar31 & 0x3ff) *
                                                               0x16302f) >> 0x10))) >> 0x20) << 4)
                                  >> (uVar27 & 0xff)) >> 3;
                  }
                  local_1038 = (uint *)((int)local_1038 + iVar15);
                }
                uVar37 = uVar37 + 1;
                local_1014 = local_1014 + 1;
              } while (uVar7 != uVar37);
              if ((int)local_1038 <
                  (int)((ulonglong)((longlong)(int)local_103c * 0x66666680) >> 0x20) * 2) {
                uVar37 = uVar9;
                puVar34 = param_3 + uVar9;
                do {
                  puVar11 = puVar34 + 1;
                  if (*puVar34 != 0x80000000) {
                    uVar31 = puVar21[uVar37];
                    *puVar34 = (uint)local_1034;
                    auStack_ebc[uVar37 + 1] = uVar31;
                    uVar31 = param_2[uVar37 + 6];
                    uVar27 = param_2[uVar37 + 7];
                    if (0 < (int)(uVar27 - uVar31)) {
                      puVar12 = auStack_828 + uVar31 + 0x7fffffff;
                      puVar10 = (undefined2 *)((uVar31 + 0x7fffffff) * 2 + 2 + param_7);
                      do {
                        puVar12 = puVar12 + 1;
                        puVar18 = puVar10 + 1;
                        *puVar10 = *puVar12;
                        puVar10 = puVar18;
                      } while ((undefined2 *)(param_7 + ((uVar27 - uVar31) + uVar31) * 2) != puVar18
                              );
                    }
                  }
                  uVar37 = uVar37 + 1;
                  puVar34 = puVar11;
                } while (param_3 + uVar7 != puVar11);
                local_1030 = iVar33;
              }
            }
          }
        }
        else {
          iVar15 = FUN_00045700(param_3,puVar14,uVar32,uVar9,uVar7);
          iVar33 = FUN_00045810(param_2 + 0x211,param_3,puVar14,auStack_dcc + 0x3d,param_5,local_ff8
                                ,uVar9,uVar7);
          if (iVar15 + local_1030 + iVar33 < 0) {
          }
        }
      }
      else {
        local_101c = (int *)(local_fe4 - local_fe8);
      }
      if ((int)local_101c < 0x3a) {
        puVar34 = auStack_afc;
        puVar11 = param_3;
        do {
          puVar14 = puVar11 + 1;
          puVar34 = puVar34 + 1;
          *puVar34 = *puVar11;
          puVar11 = puVar14;
        } while (puVar30 != puVar14);
        puVar34 = auStack_afc + 1;
        local_1008 = 3;
        do {
          uVar37 = puVar34[uVar9];
          uVar31 = uVar37 - 1;
          if ((int)uVar9 < (int)uVar7) {
            puVar11 = puVar34 + (local_1024 - 1);
            while( true ) {
              if (uVar37 != 0x80000000) {
                *puVar11 = uVar31;
              }
              if (auStack_afc + uVar7 == puVar11) break;
              puVar11 = puVar11 + 1;
              uVar37 = *puVar11;
            }
            iVar15 = FUN_00045700(param_3,puVar34,uVar32,uVar9,uVar7);
            if (iVar15 + local_1030 < 1) {
              local_1034 = (int *)0x0;
              local_1038 = (uint *)0x0;
              uVar37 = uVar9;
              puVar11 = param_2 + local_1024 + 5;
              do {
                if (puVar34[uVar37] != 0x80000000) {
                  uVar27 = *puVar11;
                  FUN_000454f0(param_1 + uVar27 * 4,param_7 + uVar27 * 2,puVar11[1] - uVar27,uVar31,
                               &local_fac,auStack_afc + uVar37 + 0x3d);
                  uVar27 = auStack_ebc[uVar37 + 1];
                  if ((int)uVar27 < 1) {
                    uVar38 = -((int)uVar27 >> 0x19);
                  }
                  else {
                    uVar38 = 0x1f - ((int)uVar27 >> 0x19);
                  }
                  if (uVar27 == 0 || 0x3dffffff < (int)uVar27) {
                    iVar33 = 0xfffffff;
                  }
                  else {
                    if (0x1e < (int)uVar38) {
                      uVar38 = 0x1f;
                    }
                    iVar33 = (int)((uint)((int)((ulonglong)
                                                ((longlong)
                                                 ((int)((ulonglong)
                                                        ((longlong)
                                                         (int)((&DAT_000d1448)
                                                               [(uVar27 & 0x1ffffff) >> 0x14] *
                                                              (uint)(-0x3e000001 < (int)uVar27)) *
                                                        (longlong)
                                                        (int)(&DAT_000d13c8)
                                                             [(uVar27 & 0xfffff) >> 0xf]) >> 0x20)
                                                 << 1) * (longlong)
                                                         ((int)((ulonglong)
                                                                ((longlong)
                                                                 (short)((ushort)uVar27 & 0x3ff) *
                                                                0x16302f) >> 0x10) +
                                                         (&DAT_000d1348)[(uVar27 & 0x7fff) >> 10]))
                                               >> 0x20) << 4) >> (uVar38 & 0xff)) >> 3;
                  }
                  uVar38 = auStack_afc[uVar37 + 0x3d];
                  local_1038 = (uint *)((int)local_1038 + iVar33);
                  if ((int)uVar38 < 1) {
                    uVar36 = -((int)uVar38 >> 0x19);
                  }
                  else {
                    uVar36 = 0x1f - ((int)uVar38 >> 0x19);
                  }
                  if (uVar38 == 0 || 0x3dffffff < (int)uVar38) {
                    iVar33 = 0xfffffff;
                  }
                  else {
                    if (0x1e < (int)uVar36) {
                      uVar36 = 0x1f;
                    }
                    iVar33 = (int)((uint)((int)((ulonglong)
                                                ((longlong)
                                                 ((int)((ulonglong)
                                                        ((longlong)
                                                         (int)((&DAT_000d1448)
                                                               [(uVar38 & 0x1ffffff) >> 0x14] *
                                                              (uint)(-0x3e000001 < (int)uVar38)) *
                                                        (longlong)
                                                        (int)(&DAT_000d13c8)
                                                             [(uVar38 & 0xfffff) >> 0xf]) >> 0x20)
                                                 << 1) * (longlong)
                                                         ((int)((ulonglong)
                                                                ((longlong)
                                                                 (short)((ushort)uVar38 & 0x3ff) *
                                                                0x16302f) >> 0x10) +
                                                         (&DAT_000d1348)[(uVar38 & 0x7fff) >> 10]))
                                               >> 0x20) << 4) >> (uVar36 & 0xff)) >> 3;
                  }
                  local_1034 = (int *)((int)local_1034 + iVar33);
                  if (((int)(uVar27 + 0x55077b) < (int)uVar38) ||
                     ((int)local_fac < *(int *)(param_1 + 0x20a0 + uVar37 * 4) + -0xff2bfe))
                  goto LAB_00046aac;
                }
                uVar37 = uVar37 + 1;
                puVar11 = puVar11 + 1;
              } while (uVar7 != uVar37);
              if ((int)local_1034 < (int)local_1038) {
                uVar37 = local_1024;
                puVar11 = param_3 + (local_1024 - 1);
                do {
                  puVar14 = puVar11 + 1;
                  if (*puVar11 != 0x80000000) {
                    *puVar11 = uVar31;
                    auStack_ebc[uVar37] = auStack_afc[uVar37 + 0x3c];
                  }
                  uVar37 = uVar37 + 1;
                  puVar11 = puVar14;
                } while (param_3 + uVar7 != puVar14);
                local_1030 = iVar15 + local_1030;
              }
            }
          }
LAB_00046aac:
          local_1008 = local_1008 + -1;
        } while (local_1008 != 0);
      }
    }
LAB_000466b6:
    if ((int)uVar32 < (int)uVar7) {
      uVar32 = *param_2;
      goto LAB_0004605c;
    }
    if ((int)uVar7 < (int)uVar32) goto LAB_00046606;
LAB_000466c2:
    uVar37 = param_3[uVar7];
    puVar34 = param_3 + uVar7;
    local_1024 = uVar7 + 1;
    uVar9 = uVar7;
    local_103c = (uint *)uVar37;
    if ((int)local_1024 < (int)uVar32) goto LAB_0004662e;
LAB_000466d6:
    uVar7 = local_1024;
    uVar37 = (uint)local_103c;
  } while (uVar13 == 0x80000000);
LAB_00046658:
  uVar31 = uVar13;
  if ((int)uVar13 < (int)local_103c) {
    uVar31 = (uint)local_103c;
  }
  if ((int)uVar31 < (int)uVar37) {
    uVar13 = uVar37;
    local_103c = (uint *)uVar37;
    local_1034 = (int *)uVar31;
  }
  else {
    if ((int)uVar13 <= (int)local_103c) {
      local_103c = (uint *)uVar13;
    }
    local_1034 = (int *)local_103c;
    if ((int)uVar37 <= (int)local_103c) {
      local_1034 = (int *)uVar37;
    }
    uVar13 = uVar37;
    local_103c = (uint *)uVar31;
  }
  goto LAB_0004667e;
}
