// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00070ee8、FUN_000707a4、xmlStrdup、memcpy、FUN_00071ab4，使用字符串 "epsilon transition left at runtime "，并访问全局量 LAB_00071ba2，根据条件分支处理。
// 名称：FUN_00071b1c
// 地址：0x71b1c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_00071b1c(uint *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  bool bVar16;
  uint uVar17;

  if ((param_1 == (uint *)0x0) || (uVar10 = param_1[2], uVar10 == 0)) {
    uVar17 = 0xffffffff;
  }
  else {
    uVar17 = *param_1;
    if (uVar17 == 0) {
      if (*(int *)(uVar10 + 0x28) != 0) {
        uVar10 = FUN_00070ee8(param_1,uVar10,param_2,param_3);
        return uVar10;
      }
      if (param_2 == 0) {
        bVar16 = true;
        if (*(int *)param_1[5] == 2) {
          return 1;
        }
      }
      else {
        bVar16 = false;
        if (0 < (int)param_1[0xd]) {
          FUN_000707a4();
          param_2 = *(int *)(param_1[0x11] + param_1[0xe] * 8);
          param_3 = *(int *)(param_1[0x11] + param_1[0xe] * 8 + 4);
        }
      }
      bVar1 = true;
      while (uVar17 = *param_1, uVar17 == 0) {
        if (param_2 == 0) {
          if ((!bVar16) || (*(int *)param_1[5] == 2)) {
            return (uint)(*(int *)param_1[5] == 2);
          }
          iVar11 = 0;
          if (param_1[0xb] != 0) goto LAB_00071ba2;
LAB_00071eda:
          if ((bVar1) && (((int *)param_1[5] != (int *)0x0 && (*(int *)param_1[5] != 4)))) {
            if (param_1[0x14] != 0) {
              (*xmlFree)();
            }
            uVar10 = xmlStrdup(iVar11);
            param_1[0x13] = param_1[5];
            iVar13 = *(int *)(param_1[2] + 0x14);
            param_1[0x14] = uVar10;
            memcpy((void *)param_1[0x15],(void *)param_1[0xb],iVar13 << 2);
            bVar1 = false;
          }
          param_1[1] = 0;
          FUN_00071ab4(param_1);
          if (*param_1 == 0) {
            iVar11 = *(int *)(param_1[0x11] + param_1[0xe] * 8);
            param_3 = *(int *)(param_1[0x11] + param_1[0xe] * 8 + 4);
          }
        }
        else {
LAB_00071ba2:
          param_1[7] = 0;
          iVar11 = param_2;
          while( true ) {
            uVar10 = param_1[6];
            iVar13 = *(int *)(param_1[5] + 0x14);
            if (iVar13 <= (int)uVar10) break;
            piVar7 = *(int **)(param_1[5] + 0x18);
            piVar15 = piVar7 + uVar10 * 5;
            iVar3 = piVar15[1];
            if (-1 < iVar3) {
              iVar12 = piVar7[uVar10 * 5];
              iVar5 = piVar15[3];
              if (iVar5 == 0x123457) {
                if (iVar11 == 0) {
                  if (bVar16) goto LAB_00071be8;
                }
                else {
                  for (iVar13 = 0; iVar13 < *(int *)(param_1[5] + 0x14); iVar13 = iVar13 + 1) {
                    iVar5 = *(int *)(param_1[5] + 0x18);
                    iVar3 = iVar13 * 0x14;
                    iVar14 = ((int *)(iVar5 + iVar3))[2];
                    if ((-1 < iVar14) && (piVar15 != (int *)(iVar5 + iVar3))) {
                      iVar6 = *(int *)(param_1[2] + 0x18);
                      iVar4 = *(int *)(param_1[0xb] + iVar14 * 4);
                      iVar8 = iVar6 + iVar14 * 8;
                      if ((iVar4 < *(int *)(iVar8 + 4)) &&
                         ((*(int *)(iVar5 + iVar3) != 0 &&
                          (iVar2 = xmlStrEqual(iVar11,*(undefined4 *)
                                                       (*(int *)(iVar5 + iVar3) + 0x14)), iVar2 != 0
                          )))) break;
                      if ((*(int *)(iVar6 + iVar14 * 8) <= iVar4) &&
                         (((iVar4 < *(int *)(iVar8 + 4) && (*(int *)(iVar5 + iVar3) != 0)) &&
                          (iVar3 = xmlStrEqual(iVar11,*(undefined4 *)
                                                       (*(int *)(iVar5 + iVar3) + 0x14)), iVar3 != 0
                          )))) goto LAB_00071be8;
                    }
                  }
                }
              }
              else {
                if (iVar5 == 0x123456) {
                  iVar3 = 0;
                  do {
                    if (iVar13 <= iVar3) goto LAB_00071be8;
                    iVar5 = piVar7[2];
                    if ((-1 < iVar5) && (piVar15 != piVar7)) {
                      iVar14 = *(int *)(param_1[0xb] + iVar5 * 4);
                      if ((iVar14 < *(int *)(*(int *)(param_1[2] + 0x18) + iVar5 * 8)) ||
                         (*(int *)(*(int *)(param_1[2] + 0x18) + iVar5 * 8 + 4) < iVar14))
                      goto LAB_00071d34;
                    }
                    iVar3 = iVar3 + 1;
                    piVar7 = piVar7 + 5;
                  } while( true );
                }
                if (iVar5 < 0) {
                  if (iVar12 == 0) {
                    fputs("epsilon transition left at runtime\n",stderr);
                    uVar10 = 0xfffffffe;
LAB_00071db6:
                    *param_1 = uVar10;
                    break;
                  }
                  if (iVar11 != 0) {
                    iVar5 = FUN_00070e94(*(undefined4 *)(iVar12 + 0x14),iVar11);
                    if (*(int *)(iVar12 + 0x1c) == 0) {
                      if (iVar5 == 1) goto LAB_00071e0a;
                      if (iVar5 < 0) {
                        uVar10 = 0xfffffffc;
                        goto LAB_00071db6;
                      }
                    }
                    else if ((param_4 != 0) && (iVar5 == 0)) {
LAB_00071e0a:
                      iVar5 = piVar15[2];
                      if ((iVar5 < 0) ||
                         (*(int *)(param_1[0xb] + iVar5 * 4) <
                          *(int *)(*(int *)(param_1[2] + 0x18) + iVar5 * 8 + 4))) {
                        if ((0 < *(int *)(iVar12 + 0xc)) && (0 < *(int *)(iVar12 + 0x10))) {
                          uVar17 = *(uint *)(*(int *)(param_1[2] + 8) + iVar3 * 4);
                          if ((int)(uVar10 + 1) < iVar13) {
                            if ((int)param_1[0xd] < 1) {
                              FUN_000707a4(param_1,iVar11,param_3);
                            }
                            FUN_00070894(param_1);
                          }
                          param_1[7] = 1;
                          do {
                            iVar13 = *(int *)(iVar12 + 0xc);
                            if (param_1[7] == *(uint *)(iVar12 + 0x10)) {
LAB_00071e8a:
                              iVar13 = 1;
                              break;
                            }
                            uVar10 = param_1[0xe];
                            uVar9 = uVar10 + 1;
                            param_1[0xe] = uVar9;
                            iVar11 = *(int *)(param_1[0x11] + uVar9 * 8);
                            param_3 = *(int *)(param_1[0x11] + uVar9 * 8 + 4);
                            if (iVar11 == 0) {
                              param_1[0xe] = uVar10;
                              goto LAB_00071e8a;
                            }
                            if (iVar13 <= (int)param_1[7]) {
                              uVar10 = param_1[6];
                              uVar9 = param_1[5];
                              param_1[6] = 0xffffffff;
                              param_1[5] = uVar17;
                              if ((int)param_1[0xd] < 1) {
                                FUN_000707a4(param_1,iVar11,param_3);
                              }
                              FUN_00070894(param_1);
                              param_1[5] = uVar9;
                              param_1[6] = uVar10;
                            }
                            iVar13 = xmlStrEqual(iVar11,*(undefined4 *)(iVar12 + 0x14));
                            param_1[7] = param_1[7] + 1;
                          } while (iVar13 == 1);
                          if (((int)param_1[7] < *(int *)(iVar12 + 0xc)) || (iVar13 < 1))
                          goto LAB_00071eda;
                          if (iVar13 != 1) goto LAB_00071d34;
                        }
LAB_00071be8:
                        if (((code *)param_1[3] != (code *)0x0) && ((iVar12 != 0 && (param_3 != 0)))
                           ) {
                          (*(code *)param_1[3])
                                    (param_1[4],*(undefined4 *)(iVar12 + 0x14),
                                     *(undefined4 *)(iVar12 + 0x3c),param_3);
                        }
                        if ((int)(param_1[6] + 1) < *(int *)(param_1[5] + 0x14)) {
                          if ((int)param_1[0xd] < 1) {
                            FUN_000707a4(param_1,iVar11,param_3);
                          }
                          FUN_00070894(param_1);
                        }
                        iVar13 = piVar15[2];
                        if (-1 < iVar13) {
                          *(int *)(param_1[0xb] + iVar13 * 4) =
                               *(int *)(param_1[0xb] + iVar13 * 4) + 1;
                        }
                        if ((uint)piVar15[3] < 0x123456) {
                          *(undefined4 *)(param_1[0xb] + piVar15[3] * 4) = 0;
                        }
                        piVar7 = *(int **)(*(int *)(param_1[2] + 8) + piVar15[1] * 4);
                        if ((piVar7 != (int *)0x0) && (*piVar7 == 4)) {
                          if (param_1[0x14] != 0) {
                            (*xmlFree)();
                          }
                          uVar10 = xmlStrdup(iVar11);
                          param_1[0x13] = param_1[5];
                          iVar13 = *(int *)(param_1[2] + 0x14);
                          param_1[0x14] = uVar10;
                          memcpy((void *)param_1[0x15],(void *)param_1[0xb],iVar13 << 2);
                        }
                        param_1[5] = *(uint *)(*(int *)(param_1[2] + 8) + piVar15[1] * 4);
                        param_1[6] = 0;
                        if (*piVar15 != 0) {
                          uVar10 = param_1[0x11];
                          if (uVar10 != 0) {
                            uVar17 = param_1[0xe] + 1;
                            param_1[0xe] = uVar17;
                            if ((int)uVar17 < (int)param_1[0xd]) {
                              iVar11 = *(int *)(uVar10 + uVar17 * 8);
                              param_3 = *(int *)(uVar10 + uVar17 * 8 + 4);
                              goto LAB_00071ca8;
                            }
                          }
                          param_3 = 0;
                          iVar11 = 0;
                        }
LAB_00071ca8:
                        bVar1 = true;
                        goto LAB_00071dca;
                      }
                    }
                  }
                }
                else {
                  iVar13 = *(int *)(param_1[0xb] + iVar5 * 4);
                  if ((*(int *)(*(int *)(param_1[2] + 0x18) + iVar5 * 8) <= iVar13) &&
                     (iVar13 <= *(int *)(*(int *)(param_1[2] + 0x18) + iVar5 * 8 + 4)))
                  goto LAB_00071be8;
                }
              }
            }
LAB_00071d34:
            param_1[6] = param_1[6] + 1;
          }
          if ((param_1[6] != 0) || (*(int *)(param_1[5] + 0x14) == 0)) goto LAB_00071eda;
        }
LAB_00071dca:
        param_2 = iVar11;
      }
    }
  }
  return uVar17;
}
