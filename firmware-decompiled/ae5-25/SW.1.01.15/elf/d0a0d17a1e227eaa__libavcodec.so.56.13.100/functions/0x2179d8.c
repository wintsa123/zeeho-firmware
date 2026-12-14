// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_003e7a88、FUN_003e7ce4，操作全局量 LAB_00217bb4、LAB_00217ae0，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_002179d8
// 地址：0x2179d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_002179d8(int param_1,uint *param_2,uint *param_3,int param_4,uint param_5,uint param_6,
                 int param_7,int param_8,int param_9,undefined4 *param_10,byte *param_11)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  byte *pbVar7;
  int iVar8;
  byte extraout_r1;
  int iVar9;
  byte *pbVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int *piVar25;
  uint uVar26;
  uint *puVar27;
  uint uVar28;
  uint *puVar29;
  uint *puVar30;
  uint *puVar31;
  bool bVar32;
  bool bVar33;
  uint *local_90;
  uint *local_84;
  uint *local_80;
  int local_70;
  uint local_30;

  uVar17 = (uint)*(short *)(param_1 + 4);
  if (param_6 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_4;
    if ((int)((uint)*(ushort *)(param_1 + 6) << 0x1f) < 0) {
      return 2;
    }
  }
  if ((uVar17 & param_5) != 0) {
    return 2;
  }
  uVar22 = uVar17 & param_5;
  iVar9 = (int)*(short *)(param_1 + 6);
  if (iVar9 < 1) {
    return uVar22;
  }
  iVar24 = param_4 * 2;
  iVar12 = (param_4 << (param_6 + 2 & 0xff)) + uVar17 * -4;
  iVar13 = 4 << (param_5 & 0xff);
  iVar2 = param_4 * 3;
  iVar3 = param_4 * 5;
  iVar14 = param_4 * 6;
  iVar15 = param_4 << (param_6 & 0xff);
  iVar4 = param_4 * 7;
  bVar6 = true;
  uVar26 = uVar22;
  uVar28 = uVar22;
  local_84 = param_2;
  local_80 = param_3;
  local_30 = uVar22;
  do {
    if (0 < (int)uVar17) {
      local_70 = 0;
      do {
        if (uVar26 == 0) {
          local_90 = local_80;
          uVar17 = 0;
          puVar31 = local_84;
LAB_00217bb4:
          do {
            bVar33 = bVar6;
            if (uVar17 != 0) {
              bVar33 = false;
            }
            if (param_7 < 5) {
              piVar25 = *(int **)(param_8 + (uVar17 & 1) * 4);
            }
            else {
              piVar25 = *(int **)(param_8 + 4);
            }
            pbVar7 = (byte *)*param_10;
            if (param_11 <= pbVar7) {
              return 5;
            }
            pbVar10 = pbVar7 + 1;
            *param_10 = pbVar10;
            uVar23 = (uint)*pbVar7;
            if (0xf7 < uVar23) {
              switch(uVar23) {
              case 0xf9:
                uVar28 = 1;
                uVar26 = 1;
              case 0xfa:
                if (uVar17 != 0) {
                  return 1;
                }
                if (*(int *)(param_1 + 0xc) != 0 && param_7 < 5) {
                  puVar30 = local_90 + param_4;
                  *puVar31 = *local_90;
                  *(undefined4 *)((int)puVar31 + param_4) = *(undefined4 *)((int)local_90 + param_4)
                  ;
                  *(undefined4 *)((int)puVar31 + param_4 * 2) =
                       *(undefined4 *)((int)local_90 + param_4 * 2);
                  *(undefined4 *)((int)puVar31 + param_4 * 3) =
                       *(undefined4 *)((int)local_90 + param_4 * 3);
                  if (param_6 != 0) {
                    puVar31[param_4] = *puVar30;
                    *(undefined4 *)((int)puVar31 + param_4 * 5) =
                         *(undefined4 *)((int)puVar30 + param_4);
                    *(undefined4 *)((int)puVar31 + param_4 * 6) =
                         *(undefined4 *)((int)puVar30 + param_4 * 2);
                    if (param_6 == 1) {
                      *(undefined4 *)((int)puVar31 + param_4 * 7) =
                           *(undefined4 *)((int)puVar30 + param_4 * 3);
                    }
                  }
                }
                goto LAB_00217ae0;
              case 0xfb:
                if (param_11 <= pbVar10) {
                  return 5;
                }
                *param_10 = pbVar7 + 2;
                uVar28 = (uint)pbVar7[1];
                uVar26 = (uVar28 & 0x1f) - 1;
                if (0x3f < uVar28 || (int)uVar26 < 0) {
                  return 3;
                }
                uVar28 = uVar28 & 0x20;
                if (param_7 < 10) {
                  if ((*(int *)(param_1 + 0xc) != 0 || (pbVar7[1] & 0x20) == 0) && (param_7 < 5)) {
                    iVar9 = 4 - uVar17 << (param_6 & 0xff);
                    *puVar31 = *local_90;
                    if (iVar9 != 1) {
                      puVar18 = (undefined4 *)((int)local_90 + param_4 + param_4);
                      *(undefined4 *)((int)puVar31 + param_4) =
                           *(undefined4 *)((int)local_90 + param_4);
                      if (iVar9 != 2) {
                        puVar19 = (undefined4 *)((int)puVar18 + param_4);
                        *(undefined4 *)((int)puVar31 + param_4 * 2) = *puVar18;
                        if (iVar9 != 3) {
                          puVar30 = (uint *)((int)puVar19 + param_4);
                          *(undefined4 *)((int)puVar31 + param_4 * 3) = *puVar19;
                          if (iVar9 != 4) {
                            puVar18 = (undefined4 *)((int)puVar30 + param_4);
                            puVar31[param_4] = *puVar30;
                            if (iVar9 != 5) {
                              puVar19 = (undefined4 *)((int)puVar18 + param_4);
                              *(undefined4 *)((int)puVar31 + param_4 * 5) = *puVar18;
                              if (iVar9 != 6) {
                                *(undefined4 *)((int)puVar31 + param_4 * 6) = *puVar19;
                                if (iVar9 == 8) {
                                  *(undefined4 *)((int)puVar31 + param_4 * 7) =
                                       *(undefined4 *)((int)puVar19 + param_4);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else if ((param_7 == 10) && (*(int *)(param_1 + 0xc) == 0)) {
                  uVar23 = *local_90;
                  uVar16 = local_90[1];
                  if (bVar33) {
                    puVar27 = (uint *)((int)puVar31 + param_4);
                    puVar29 = (uint *)((int)puVar27 + param_4);
                    puVar21 = (uint *)((int)puVar29 + param_4);
                    uVar17 = (uVar23 & 0xff00ff) << 8 | uVar23 & 0xff00ff;
                    puVar30 = (uint *)((int)puVar21 + param_4);
                    uVar23 = (uVar16 & 0xff00ff) << 8 | uVar16 & 0xff00ff;
                    puVar11 = (uint *)((int)puVar30 + param_4);
                    *puVar27 = uVar17;
                    puVar27[1] = uVar23;
                    *puVar29 = uVar17;
                    puVar29[1] = uVar23;
                    *puVar21 = uVar17;
                    puVar21[1] = uVar23;
                    puVar21 = (uint *)((int)puVar11 + param_4);
                    *puVar30 = uVar17;
                    puVar30[1] = uVar23;
                    *puVar11 = uVar17;
                    puVar11[1] = uVar23;
                    *puVar21 = uVar17;
                    puVar21[1] = uVar23;
                    *(uint *)((int)puVar21 + param_4) = uVar17;
                    ((uint *)((int)puVar21 + param_4))[1] = uVar23;
                    uVar17 = *puVar27;
                    uVar16 = *local_90;
                    uVar20 = local_90[1];
                    uVar23 = puVar27[1];
                    *puVar31 = uVar16 + uVar17 >> 1 & 0x7f7f7f7f;
                    puVar31[1] = uVar20 + uVar23 + (uint)CARRY4(uVar16,uVar17) >> 1 & 0x7f7f7f7f;
                  }
                  else {
                    iVar9 = (4 - uVar17) * 2;
                    puVar30 = (uint *)((int)puVar31 + param_4);
                    *puVar31 = uVar23;
                    puVar31[1] = uVar16;
                    puVar31 = (uint *)((int)puVar30 + param_4);
                    *puVar30 = uVar23;
                    puVar30[1] = uVar16;
                    if (iVar9 != 2) {
                      puVar30 = (uint *)((int)puVar31 + param_4);
                      *puVar31 = uVar23;
                      puVar31[1] = uVar16;
                      puVar31 = (uint *)((int)puVar30 + param_4);
                      *puVar30 = uVar23;
                      puVar30[1] = uVar16;
                      if (iVar9 != 4) {
                        puVar30 = (uint *)((int)puVar31 + param_4);
                        *puVar31 = uVar23;
                        puVar31[1] = uVar16;
                        puVar31 = (uint *)((int)puVar30 + param_4);
                        *puVar30 = uVar23;
                        puVar30[1] = uVar16;
                        if (iVar9 != 6) {
                          *puVar31 = uVar23;
                          puVar31[1] = uVar16;
                          *(uint *)((int)puVar31 + param_4) = uVar23;
                          ((uint *)((int)puVar31 + param_4))[1] = uVar16;
                        }
                      }
                    }
                  }
                }
                goto LAB_00217ae0;
              case 0xfc:
                uVar28 = 0;
                uVar16 = 4;
                uVar26 = 1;
                break;
              case 0xfd:
              case 0xfe:
              case 0xff:
                uVar16 = 0x101 - uVar23;
                break;
              default:
                return 4;
              }
              iVar9 = uVar16 - uVar17;
              if (iVar9 < 1) {
                return 1;
              }
              if (param_7 < 5) {
                iVar9 = iVar9 << (param_6 & 0xff);
                *puVar31 = *local_90;
                if (iVar9 != 1) {
                  puVar18 = (undefined4 *)((int)local_90 + param_4 + param_4);
                  *(undefined4 *)((int)puVar31 + param_4) = *(undefined4 *)((int)local_90 + param_4)
                  ;
                  if (iVar9 != 2) {
                    puVar19 = (undefined4 *)((int)puVar18 + param_4);
                    *(undefined4 *)((int)puVar31 + param_4 * 2) = *puVar18;
                    if (iVar9 != 3) {
                      puVar30 = (uint *)((int)puVar19 + param_4);
                      *(undefined4 *)((int)puVar31 + param_4 * 3) = *puVar19;
                      if (iVar9 != 4) {
                        puVar18 = (undefined4 *)((int)puVar30 + param_4);
                        puVar31[param_4] = *puVar30;
                        if (iVar9 != 5) {
                          puVar19 = (undefined4 *)((int)puVar18 + param_4);
                          *(undefined4 *)((int)puVar31 + param_4 * 5) = *puVar18;
                          if (iVar9 != 6) {
                            *(undefined4 *)((int)puVar31 + param_4 * 6) = *puVar19;
                            if (iVar9 == 8) {
                              *(undefined4 *)((int)puVar31 + param_4 * 7) =
                                   *(undefined4 *)((int)puVar19 + param_4);
                            }
                          }
                        }
                      }
                    }
                  }
                }
                iVar9 = iVar9 * param_4;
                goto LAB_00217cd6;
              }
              if ((param_7 == 10) && (*(int *)(param_1 + 0xc) == 0)) {
                uVar17 = *local_90;
                uVar23 = local_90[1];
                if (bVar33) {
                  puVar27 = (uint *)((int)puVar31 + param_4);
                  puVar21 = (uint *)((int)puVar27 + param_4);
                  uVar17 = uVar17 & 0xff00ff | (uVar17 & 0xff00ff) << 8;
                  puVar30 = (uint *)(uVar16 * 2);
                  uVar23 = uVar23 & 0xff00ff | (uVar23 & 0xff00ff) << 8;
                  puVar11 = (uint *)((int)puVar21 + param_4);
                  *puVar27 = uVar17;
                  puVar27[1] = uVar23;
                  *puVar21 = uVar17;
                  puVar21[1] = uVar23;
                  puVar21 = (uint *)((int)puVar11 + param_4);
                  *puVar11 = uVar17;
                  puVar11[1] = uVar23;
                  if (puVar30 != (uint *)&DAT_00000004) {
                    puVar29 = (uint *)((int)puVar21 + param_4);
                    bVar33 = puVar30 != (uint *)&DAT_00000006;
                    puVar11 = (uint *)((int)puVar29 + param_4);
                    *puVar21 = uVar17;
                    puVar21[1] = uVar23;
                    if (bVar33) {
                      puVar30 = (uint *)((int)puVar11 + param_4);
                    }
                    *puVar29 = uVar17;
                    puVar29[1] = uVar23;
                    if (bVar33) {
                      *puVar11 = uVar17;
                      puVar11[1] = uVar23;
                      *puVar30 = uVar17;
                      puVar30[1] = uVar23;
                    }
                  }
                  iVar9 = param_4 * (uVar16 << (param_6 & 0xff));
                  uVar17 = *puVar27 + *local_90;
                  uVar23 = puVar27[1] + local_90[1] + (uint)CARRY4(*puVar27,*local_90);
LAB_002181ae:
                  *puVar31 = uVar17 >> 1 & 0x7f7f7f7f;
                  puVar31[1] = uVar23 >> 1 & 0x7f7f7f7f;
                  goto LAB_00217cd6;
                }
                iVar8 = iVar9 * 2;
                puVar30 = (uint *)((int)puVar31 + param_4);
                *puVar31 = uVar17;
                puVar31[1] = uVar23;
                puVar11 = (uint *)((int)puVar30 + param_4);
                *puVar30 = uVar17;
                puVar30[1] = uVar23;
                if (iVar8 != 2) {
                  puVar30 = (uint *)((int)puVar11 + param_4);
                  *puVar11 = uVar17;
                  puVar11[1] = uVar23;
                  puVar11 = (uint *)((int)puVar30 + param_4);
                  *puVar30 = uVar17;
                  puVar30[1] = uVar23;
                  if (iVar8 != 4) {
                    puVar30 = (uint *)((int)puVar11 + param_4);
                    *puVar11 = uVar17;
                    puVar11[1] = uVar23;
                    puVar11 = (uint *)((int)puVar30 + param_4);
                    *puVar30 = uVar17;
                    puVar30[1] = uVar23;
                    if (iVar8 != 6) {
                      *puVar11 = uVar17;
                      puVar11[1] = uVar23;
                      *(uint *)((int)puVar11 + param_4) = uVar17;
                      ((uint *)((int)puVar11 + param_4))[1] = uVar23;
                    }
                  }
                }
              }
              iVar9 = param_4 * (iVar9 << (param_6 & 0xff));
              goto LAB_00217cd6;
            }
            uVar16 = (uint)*(byte *)(piVar25 + 2);
            iVar9 = iVar15;
            if (uVar23 < uVar16) {
              if (param_11 <= pbVar10) {
                return 5;
              }
              *param_10 = pbVar7 + 2;
              uVar20 = (uint)pbVar7[1];
              if (0xf7 < uVar20 || uVar16 <= uVar20) {
                return 2;
              }
              if (param_7 < 5) goto LAB_00217c24;
LAB_00217db4:
              if (param_7 == 10) {
                if (*(int *)(param_1 + 0xc) != 0) {
                  uVar16 = uVar17 + 1;
                  *puVar31 = *puVar31 + *(int *)(piVar25[1] + uVar20 * 4) & 0x7f7f7f7f;
                  puVar31[1] = *(int *)(piVar25[1] + uVar23 * 4) + puVar31[1] & 0x7f7f7f7f;
                  *(uint *)((int)puVar31 + param_4) =
                       *(int *)(piVar25[1] + uVar20 * 4) + *(int *)((int)puVar31 + param_4) &
                       0x7f7f7f7f;
                  *(uint *)((int)puVar31 + param_4 + 4) =
                       *(int *)((int)puVar31 + param_4 + 4) + *(int *)(piVar25[1] + uVar23 * 4) &
                       0x7f7f7f7f;
                  goto LAB_00217cd6;
                }
                if (!bVar33) {
                  *(uint *)((int)puVar31 + param_4) =
                       *(int *)(piVar25[1] + uVar20 * 4) + *local_90 & 0x7f7f7f7f;
                  *(uint *)((int)puVar31 + param_4 + 4) =
                       local_90[1] + *(int *)(piVar25[1] + uVar23 * 4) & 0x7f7f7f7f;
LAB_0021819a:
                  uVar16 = uVar17 + 1;
                  uVar23 = *(uint *)((int)puVar31 + param_4);
                  uVar17 = *local_90 + uVar23;
                  uVar23 = local_90[1] + ((uint *)((int)puVar31 + param_4))[1] +
                           (uint)CARRY4(*local_90,uVar23);
                  goto LAB_002181ae;
                }
                puVar30 = (uint *)((int)puVar31 + param_4);
                *(uint *)((int)puVar31 + param_4) =
                     (*local_90 & 0xff00ff | (*local_90 & 0xff00ff) << 8) +
                     *(int *)(piVar25[1] + uVar20 * 4) & 0x7f7f7f7f;
                puVar30[1] = (local_90[1] & 0xff00ff | (local_90[1] & 0xff00ff) << 8) +
                             *(int *)(piVar25[1] + uVar23 * 4) & 0x7f7f7f7f;
                if (*(short *)(param_1 + 2) != 0) goto LAB_0021819a;
                uVar23 = puVar30[1];
                *puVar31 = *puVar30;
                puVar31[1] = uVar23;
                goto LAB_00217c80;
              }
              uVar16 = uVar17 + 1;
              *(ushort *)puVar31 = *(short *)(*piVar25 + uVar20 * 2) + (ushort)*puVar31 & 0x7f7f;
              *(ushort *)((int)puVar31 + 2) =
                   *(short *)(*piVar25 + uVar23 * 2) + *(ushort *)((int)puVar31 + 2) & 0x7f7f;
              *(ushort *)((int)puVar31 + param_4) =
                   *(short *)(*piVar25 + uVar20 * 2) + *(short *)((int)puVar31 + param_4) & 0x7f7f;
              *(ushort *)((int)puVar31 + param_4 + 2) =
                   *(short *)((int)puVar31 + param_4 + 2) + *(short *)(*piVar25 + uVar23 * 2) &
                   0x7f7f;
            }
            else {
              uVar1 = *(undefined1 *)((int)piVar25 + 9);
              uVar23 = uVar23 - uVar16 & 0xff;
              uVar16 = FUN_003e7a88(uVar23);
              FUN_003e7ce4(uVar23,uVar1);
              bVar32 = *(int *)(param_9 + (uVar17 & 1) * 4) != 0;
              uVar23 = 0;
              if (bVar32) {
                uVar23 = uVar16 & 0xff;
              }
              if (bVar32) {
                uVar20 = (uint)extraout_r1;
              }
              else {
                uVar20 = uVar16 & 0xff;
                uVar23 = (uint)extraout_r1;
              }
              if (4 < param_7) goto LAB_00217db4;
LAB_00217c24:
              *(ushort *)((int)puVar31 + iVar5) =
                   *(short *)(*piVar25 + uVar20 * 2) + (short)*local_90 & 0x7f7f;
              *(ushort *)((int)puVar31 + iVar5 + 2) =
                   *(short *)((int)local_90 + 2) + *(short *)(*piVar25 + uVar23 * 2) & 0x7f7f;
              if (param_7 < 3) {
                uVar16 = uVar17 + 1;
              }
              else {
                if ((bVar33) && (*(short *)(param_1 + 2) == 0)) {
                  *puVar31 = *(uint *)((int)puVar31 + param_4);
LAB_00217c80:
                  local_90 = (uint *)((int)local_90 + iVar15);
                  puVar31 = (uint *)((int)puVar31 + iVar15);
                  uVar17 = uVar17 + 1;
                  goto LAB_00217bb4;
                }
                uVar16 = uVar17 + 1;
                *puVar31 = *(int *)((int)puVar31 + param_4) + *local_90 >> 1 & 0x7f7f7f7f;
              }
            }
LAB_00217cd6:
            puVar31 = (uint *)((int)puVar31 + iVar9);
            local_90 = (uint *)((int)local_90 + iVar9);
            uVar17 = uVar16;
          } while ((int)uVar16 < 4);
        }
        else {
          if (param_7 < 5) {
            if (*(int *)(param_1 + 0xc) != 0 || uVar28 == 0) {
              *local_84 = *local_80;
              *(undefined4 *)((int)local_84 + param_4) = *(undefined4 *)((int)local_80 + param_4);
              *(undefined4 *)(iVar24 + (int)local_84) = *(undefined4 *)(iVar24 + (int)local_80);
              *(undefined4 *)((int)local_84 + iVar2) = *(undefined4 *)((int)local_80 + iVar2);
              if (param_6 != 0) {
                local_84[param_4] = local_80[param_4];
                *(undefined4 *)((int)local_84 + iVar3) = *(undefined4 *)((int)local_80 + iVar3);
                *(undefined4 *)((int)local_84 + iVar14) = *(undefined4 *)((int)local_80 + iVar14);
                if (param_6 == 1) {
                  *(undefined4 *)((int)local_84 + iVar4) = *(undefined4 *)((int)local_80 + iVar4);
                }
              }
            }
          }
          else if ((param_7 == 10) && (*(int *)(param_1 + 0xc) == 0)) {
            uVar17 = *local_80;
            uVar23 = local_80[1];
            if (bVar6) {
              puVar31 = (uint *)((int)local_84 + param_4);
              uVar23 = uVar23 & 0xff00ff | (uVar23 & 0xff00ff) << 8;
              uVar17 = uVar17 & 0xff00ff | (uVar17 & 0xff00ff) << 8;
              *puVar31 = uVar17;
              puVar31[1] = uVar23;
              *(uint *)(iVar24 + (int)local_84) = uVar17;
              ((uint *)(iVar24 + (int)local_84))[1] = uVar23;
              *(uint *)((int)local_84 + iVar2) = uVar17;
              ((uint *)((int)local_84 + iVar2))[1] = uVar23;
              local_84[param_4] = uVar17;
              (local_84 + param_4)[1] = uVar23;
              *(uint *)((int)local_84 + iVar3) = uVar17;
              ((uint *)((int)local_84 + iVar3))[1] = uVar23;
              *(uint *)((int)local_84 + iVar14) = uVar17;
              ((uint *)((int)local_84 + iVar14))[1] = uVar23;
              *(uint *)(iVar4 + (int)local_84) = uVar17;
              ((uint *)(iVar4 + (int)local_84))[1] = uVar23;
              uVar17 = *local_80;
              uVar16 = *puVar31;
              uVar23 = local_80[1];
              uVar20 = puVar31[1];
              *local_84 = uVar16 + uVar17 >> 1 & 0x7f7f7f7f;
              local_84[1] = uVar20 + uVar23 + (uint)CARRY4(uVar16,uVar17) >> 1 & 0x7f7f7f7f;
            }
            else {
              *local_84 = uVar17;
              local_84[1] = uVar23;
              *(uint *)((int)local_84 + param_4) = uVar17;
              ((uint *)((int)local_84 + param_4))[1] = uVar23;
              *(uint *)(iVar24 + (int)local_84) = uVar17;
              ((uint *)(iVar24 + (int)local_84))[1] = uVar23;
              *(uint *)((int)local_84 + iVar2) = uVar17;
              ((uint *)((int)local_84 + iVar2))[1] = uVar23;
              local_84[param_4] = uVar17;
              (local_84 + param_4)[1] = uVar23;
              *(uint *)((int)local_84 + iVar3) = uVar17;
              ((uint *)((int)local_84 + iVar3))[1] = uVar23;
              *(uint *)((int)local_84 + iVar14) = uVar17;
              ((uint *)((int)local_84 + iVar14))[1] = uVar23;
              *(uint *)((int)local_84 + iVar4) = uVar17;
              ((uint *)((int)local_84 + iVar4))[1] = uVar23;
            }
          }
          uVar26 = uVar26 - 1;
        }
LAB_00217ae0:
        local_70 = local_70 + param_5 + 1;
        uVar17 = (uint)*(short *)(param_1 + 4);
        local_84 = (uint *)((int)local_84 + iVar13);
        local_80 = (uint *)((int)local_80 + iVar13);
      } while (local_70 < (int)uVar17);
      iVar9 = (int)*(short *)(param_1 + 6);
    }
    local_80 = (uint *)((int)local_80 + iVar12);
    local_30 = local_30 + param_6 + 1;
    local_84 = (uint *)((int)local_84 + iVar12);
    if (iVar9 <= (int)local_30) {
      return uVar22;
    }
    bVar6 = false;
  } while( true );
}
