// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、FUN_4100bea0、FUN_41013bd4、FUN_41006d0c、FUN_41012330，使用字符串 "<main program>"，并访问全局量 LAB_41006fa4，根据条件分支处理。
// 名称：FUN_41006e14
// 地址：0x41006e14
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4100754c) */
/* WARNING: Removing unreachable block (ram,0x41007554) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_41006e14(byte *param_1,uint param_2,uint *param_3,uint param_4,uint *param_5,int *param_6,
            uint param_7,undefined4 param_8,undefined4 param_9,uint param_10,uint param_11,
            uint param_12)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r1_01;
  int extraout_r1_02;
  uint *puVar6;
  int extraout_r1_03;
  uint extraout_r1_04;
  int extraout_r1_05;
  undefined4 *puVar7;
  uint extraout_r1_06;
  int extraout_r1_07;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  undefined4 *puVar22;
  undefined4 uVar23;
  int iVar24;
  undefined4 *local_70;
  int *local_60;
  int **local_5c;
  int local_30;
  int *local_2c [2];

  uVar21 = param_6[1];
  piVar20 = (int *)(*param_6 + param_7 * 4);
  do {
    uVar18 = *(uint *)(*piVar20 + 0x14);
    if ((uVar18 != param_10) &&
       (((uVar15 = param_11 & 2, uVar15 == 0 || ((*(byte *)(uVar18 + 0x198) & 3) != 0)) &&
        (-1 < (int)((uint)*(byte *)(uVar18 + 0x199) << 0x1a))))) {
      if (_rtld_global_ro << 0x1c < 0) {
        pcVar10 = *(char **)(uVar18 + 4);
        if ((*pcVar10 == '\0') && (pcVar10 = (char *)*_dl_argv, pcVar10 == (char *)0x0)) {
          pcVar10 = "<main program>";
        }
        FUN_4100bea0("symbol=%s;  lookup in file=%s [%lu]\n",param_1,pcVar10,
                     *(undefined4 *)(uVar18 + 0x18));
      }
      if (*(int *)(uVar18 + 0x17c) != 0) {
        local_30 = 0;
        local_2c[0] = (int *)0x0;
        iVar8 = *(int *)(*(int *)(uVar18 + 0x38) + 4);
        iVar9 = *(int *)(*(int *)(uVar18 + 0x34) + 4);
        if (*(int *)(uVar18 + 0x188) == 0) {
          if (*param_3 == 0xffffffff) {
            uVar14 = (uint)*param_1;
            if (uVar14 == 0) {
              iVar16 = 0;
            }
            else {
              if (param_1[1] != 0) {
                uVar14 = (uint)param_1[1] + uVar14 * 0x10;
                if (param_1[2] != 0) {
                  uVar14 = (uint)param_1[2] + uVar14 * 0x10;
                  if (param_1[3] != 0) {
                    uVar14 = (uint)param_1[3] + uVar14 * 0x10;
                    if (param_1[4] != 0) {
                      uVar14 = (uint)param_1[4] + uVar14 * 0x10;
                      pbVar4 = param_1 + 5;
                      bVar1 = *pbVar4;
                      while (bVar1 != 0) {
                        uVar14 = (uint)bVar1 + uVar14 * 0x10;
                        pbVar4 = pbVar4 + 1;
                        uVar14 = uVar14 ^ uVar14 >> 0x18 & 0xf0;
                        bVar1 = *pbVar4;
                      }
                      uVar14 = uVar14 & 0xfffffff;
                    }
                  }
                }
              }
              FUN_41013bd4(uVar14);
              iVar16 = extraout_r1_03 << 2;
            }
            *param_3 = uVar14;
          }
          else {
            FUN_41013bd4();
            iVar16 = extraout_r1 << 2;
          }
          iVar16 = *(int *)(*(int *)(uVar18 + 400) + iVar16);
          if (iVar16 != 0) {
            do {
              piVar2 = (int *)FUN_41006d0c(param_1,param_4,param_8,param_9,param_11,
                                           iVar8 + iVar16 * 0x10,iVar16,iVar9,uVar18,local_2c,
                                           &local_30);
              if (piVar2 != (int *)0x0) goto LAB_41006fa4;
              iVar16 = *(int *)(*(int *)(uVar18 + 0x18c) + iVar16 * 4);
            } while (iVar16 != 0);
LAB_41007278:
            if ((local_30 == 1) && (piVar2 = local_2c[0], local_2c[0] != (int *)0x0)) {
LAB_41006fa4:
              if ((param_12 == 0) && (param_11 == 4 && (*(byte *)(uVar18 + 0x198) & 3) == 0)) {
                if (((*(int *)(uVar18 + 0x3c) != 0) && (*(int *)(uVar18 + 0x40) != 0)) &&
                   (uVar14 = *(uint *)(*(int *)(uVar18 + 0x40) + 4), uVar14 != 0)) {
                  iVar16 = *(int *)(*(int *)(uVar18 + 0x3c) + 4);
                  if (0xb < uVar14) {
                    uVar5 = 0;
                    do {
                      if (((*(uint *)(iVar16 + 4) & 0xff) == 0x14) &&
                         (iVar19 = FUN_41012330(*(int *)(iVar8 + (*(uint *)(iVar16 + 4) >> 8) * 0x10
                                                        ) + iVar9,param_1), iVar19 == 0))
                      goto LAB_41006eb6;
                      uVar5 = uVar5 + 1;
                      iVar16 = iVar16 + 0xc;
                    } while (uVar5 < uVar14 / 0xc);
                  }
                }
                if (((*(int *)(uVar18 + 100) != 0) && (*(int *)(uVar18 + 0x68) != 0)) &&
                   (uVar14 = *(uint *)(*(int *)(uVar18 + 0x68) + 4), uVar14 != 0)) {
                  uVar14 = uVar14 >> 3;
                  iVar16 = *(int *)(*(int *)(uVar18 + 100) + 4);
                  if (uVar14 != 0) {
                    iVar19 = iVar16 + uVar14 * 8;
                    do {
                      if (((*(uint *)(iVar16 + 4) & 0xff) == 0x14) &&
                         (iVar24 = FUN_41012330(*(int *)(iVar8 + (*(uint *)(iVar16 + 4) >> 8) * 0x10
                                                        ) + iVar9,param_1), iVar24 == 0))
                      goto LAB_41006eb6;
                      iVar16 = iVar16 + 8;
                    } while (iVar16 != iVar19);
                  }
                }
              }
              if (1 < (*(byte *)((int)piVar2 + 0xd) & 3) - 1) {
                bVar1 = *(byte *)(piVar2 + 3) >> 4;
                if (bVar1 == 2) {
                  if (_DAT_41028934 == 0) goto LAB_41006fce;
                  if (*param_5 == 0) {
                    *param_5 = (uint)piVar2;
                    param_5[1] = uVar18;
                  }
                }
                else {
                  if (bVar1 == 10) {
                    iVar8 = *(int *)(uVar18 + 0x18);
                    iVar19 = iVar8 * 0x4c;
                    iVar16 = iVar19 + 0x41029070;
                    (*(code *)_rtld_global._2040_4_)(iVar16);
                    puVar11 = *(undefined4 **)(_rtld_global + iVar19 + 0x28);
                    uVar21 = *(uint *)(_rtld_global + iVar19 + 0x2c);
                    if (puVar11 != (undefined4 *)0x0) {
                      FUN_41013bd4(param_2,uVar21);
                      FUN_41013bd4(param_2,uVar21 - 2);
                      iVar24 = extraout_r1_02 + 1;
                      iVar19 = iVar24 * 0x10;
                      uVar14 = extraout_r1_01;
                      do {
                        puVar6 = puVar11 + uVar14 * 4;
                        do {
                          if (param_2 != *puVar6) {
                            if (puVar6[1] != 0) goto LAB_41007232;
                            iVar3 = *(int *)(_rtld_global + iVar8 * 0x4c + 0x30);
                            uVar14 = extraout_r1_01;
                            uVar5 = uVar21;
                            local_70 = puVar11;
                            if ((uint)(iVar3 * 4) < uVar21 * 3) goto LAB_410072ae;
                            uVar5 = FUN_4100bf40(uVar21 + 1);
                            local_70 = calloc(0x10,uVar5);
                            if (local_70 != (undefined4 *)0x0) {
                              if (uVar21 != 0) {
                                puVar22 = puVar11;
                                do {
                                  iVar19 = puVar22[1];
                                  if (iVar19 != 0) {
                                    uVar23 = *puVar22;
                                    uVar13 = puVar22[2];
                                    uVar17 = puVar22[3];
                                    FUN_41013bd4(uVar23,uVar5);
                                    FUN_41013bd4(uVar23,uVar5 - 2);
                                    uVar14 = extraout_r1_04;
                                    do {
                                      puVar7 = local_70 + uVar14 * 4;
                                      do {
                                        if (puVar7[1] == 0) {
                                          *puVar7 = uVar23;
                                          puVar7[1] = iVar19;
                                          puVar7[2] = uVar13;
                                          puVar7[3] = uVar17;
                                          goto LAB_41007480;
                                        }
                                        uVar14 = uVar14 + extraout_r1_05 + 1;
                                        puVar7 = puVar7 + (extraout_r1_05 + 1) * 4;
                                      } while (uVar14 < uVar5);
                                      uVar14 = uVar14 - uVar5;
                                    } while( true );
                                  }
LAB_41007480:
                                  puVar22 = puVar22 + 4;
                                } while (puVar11 + uVar21 * 4 != puVar22);
                              }
                              iVar19 = iVar8 * 0x4c;
                              (**(code **)(_rtld_global + iVar19 + 0x34))(puVar11);
                              *(uint *)(_rtld_global + iVar19 + 0x2c) = uVar5;
                              *(undefined4 **)(_rtld_global + iVar19 + 0x28) = local_70;
                              *(undefined **)(_rtld_global + iVar19 + 0x34) =
                                   (undefined *)0x82021439;
                              FUN_41013bd4(param_2,uVar5);
                              FUN_41013bd4(param_2,uVar5 - 2);
                              iVar3 = *(int *)(_rtld_global + iVar19 + 0x30);
                              iVar24 = extraout_r1_07 + 1;
                              iVar19 = iVar24 * 0x10;
                              uVar14 = extraout_r1_06;
                              goto LAB_410072ae;
                            }
                            goto LAB_41007586;
                          }
                          iVar3 = FUN_41012330(puVar6[1],param_1);
                          if (iVar3 == 0) {
                            if (uVar15 == 0) {
                              uVar21 = puVar6[3];
                              *param_5 = puVar6[2];
                              param_5[1] = uVar21;
                            }
                            else {
                              *param_5 = (uint)piVar2;
                              param_5[1] = uVar18;
                            }
                            (*(code *)_rtld_global._2044_4_)(iVar16);
                            return 1;
                          }
LAB_41007232:
                          uVar14 = uVar14 + iVar24;
                          puVar6 = puVar6 + iVar24 * 4;
                        } while (uVar14 < uVar21);
                        uVar14 = uVar14 - uVar21;
                      } while( true );
                    }
                    if (uVar21 != 0) {
                      if (-1 < _rtld_global_ro << 0x14) {
                    /* WARNING: Subroutine does not return */
                        FUN_41010b3c("GLRO(dl_debug_mask) & DL_DEBUG_PRELINK","dl-lookup.c",0x121,
                                     "do_lookup_unique");
                      }
LAB_410072ee:
                      (*(code *)_rtld_global._2044_4_)(iVar16);
                      param_5[1] = uVar18;
                      *param_5 = (uint)piVar2;
                      return 1;
                    }
                    local_70 = calloc(0x10,0x1f);
                    if (local_70 == (undefined4 *)0x0) {
LAB_41007586:
                      (*(code *)_rtld_global._2044_4_)(iVar16);
                      FUN_4100bef4(2,"out of memory\n");
                    /* WARNING: Subroutine does not return */
                      FUN_41012038(0x7f);
                    }
                    *(undefined4 **)(_rtld_global + iVar19 + 0x28) = local_70;
                    *(undefined4 *)(_rtld_global + iVar19 + 0x2c) = 0x1f;
                    uVar5 = 0x1f;
                    iVar3 = *(int *)(_rtld_global + iVar19 + 0x30);
                    iVar24 = param_2 % 0x1d + 1;
                    *(undefined **)(_rtld_global + iVar19 + 0x34) = (undefined *)0x82021439;
                    iVar19 = iVar24 * 0x10;
                    uVar14 = param_2 % 0x1f;
LAB_410072ae:
                    if (uVar15 == 0) {
                      iVar12 = *piVar2;
                      do {
                        puVar6 = local_70 + uVar14 * 4;
                        do {
                          if (puVar6[1] == 0) {
                            bVar1 = *(byte *)(uVar18 + 0x198);
                            *puVar6 = param_2;
                            puVar6[1] = iVar9 + iVar12;
                            puVar6[2] = (uint)piVar2;
                            puVar6[3] = uVar18;
                            if ((bVar1 & 3) == 2) {
                              *(uint *)(uVar18 + 0x20c) = *(uint *)(uVar18 + 0x20c) | 8;
                            }
                            goto LAB_410072de;
                          }
                          uVar14 = uVar14 + iVar24;
                          puVar6 = (uint *)((int)puVar6 + iVar19);
                        } while (uVar14 < uVar5);
                        uVar14 = uVar14 - uVar5;
                      } while( true );
                    }
                    iVar12 = *piVar2;
                    do {
                      puVar6 = local_70 + uVar14 * 4;
                      do {
                        if (puVar6[1] == 0) {
                          *puVar6 = param_2;
                          puVar6[1] = iVar9 + iVar12;
                          puVar6[2] = param_4;
                          puVar6[3] = param_12;
LAB_410072de:
                          *(int *)(_rtld_global + iVar8 * 0x4c + 0x30) = iVar3 + 1;
                          goto LAB_410072ee;
                        }
                        uVar14 = uVar14 + iVar24;
                        puVar6 = (uint *)((int)puVar6 + iVar19);
                      } while (uVar14 < uVar5);
                      uVar14 = uVar14 - uVar5;
                    } while( true );
                  }
                  if (bVar1 == 1) {
LAB_41006fce:
                    *param_5 = (uint)piVar2;
                    param_5[1] = uVar18;
                    return 1;
                  }
                }
              }
            }
          }
        }
        else {
          uVar14 = *(uint *)(*(int *)(uVar18 + 0x188) +
                            (param_2 >> 5 & *(uint *)(uVar18 + 0x180)) * 4);
          if ((int)((uVar14 >> (param_2 & 0x1f) &
                    uVar14 >> (param_2 >> (*(uint *)(uVar18 + 0x184) & 0xff) & 0x1f)) << 0x1f) < 0)
          {
            FUN_41013bd4(param_2);
            iVar16 = *(int *)(*(int *)(uVar18 + 0x18c) + extraout_r1_00 * 4);
            if (iVar16 != 0) {
              puVar6 = (uint *)(*(int *)(uVar18 + 400) + iVar16 * 4);
              do {
                local_5c = local_2c;
                local_60 = &local_30;
                uVar14 = *puVar6;
                if ((uVar14 ^ param_2) >> 1 == 0) {
                  iVar16 = (int)puVar6 - *(int *)(uVar18 + 400) >> 2;
                  piVar2 = (int *)FUN_41006d0c(param_1,param_4,param_8,param_9,param_11,
                                               iVar8 + iVar16 * 0x10,iVar16,iVar9,uVar18,local_5c,
                                               local_60);
                  if (piVar2 != (int *)0x0) goto LAB_41006fa4;
                  uVar14 = *puVar6;
                }
                puVar6 = puVar6 + 1;
              } while (-1 < (int)(uVar14 << 0x1f));
              goto LAB_41007278;
            }
          }
        }
      }
    }
LAB_41006eb6:
    param_7 = param_7 + 1;
    piVar20 = piVar20 + 1;
    if (uVar21 <= param_7) {
      return 0;
    }
  } while( true );
}
