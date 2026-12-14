// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStreamPop、FUN_00079a40、FUN_000766b0、FUN_0007bdf8、memset，使用字符串 "xmlSchemaXPathProcessHistory"，并访问全局量 LAB_0007d104，根据条件分支处理。
// 名称：FUN_0007cafc
// 地址：0x7cafc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0007cafc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  int *local_58;
  int local_30;
  int local_2c [2];

  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    piVar18 = (int *)0x0;
    piVar10 = *(int **)(*(int *)(param_1 + 0x68) + 0x1c);
    piVar12 = *(int **)(param_1 + 0x70);
    do {
      iVar1 = xmlStreamPop(piVar12[8]);
      if (iVar1 == -1) {
        FUN_00079a40(param_1,"xmlSchemaXPathProcessHistory","calling xmlStreamPop()");
        return 0xffffffff;
      }
      if (piVar12[4] == 0) {
LAB_0007d104:
        if ((piVar12[4] != 0) || (piVar12[2] != param_2)) goto LAB_0007cb7a;
        if (*(int **)(param_1 + 0x70) != piVar12) {
          FUN_00079a40(param_1,"xmlSchemaXPathProcessHistory",
                       "The state object to be removed is not the first in the list");
        }
        piVar13 = (int *)piVar12[1];
        *(int **)(param_1 + 0x70) = piVar13;
        piVar12[1] = *(int *)(param_1 + 0x74);
        *(int **)(param_1 + 0x74) = piVar12;
      }
      else {
        if (*(int *)(piVar12[3] + (piVar12[4] + 0x3fffffff) * 4) == param_2) {
          if (*piVar12 == 2) {
            if ((*piVar10 == 5) || (piVar10[0x16] == 0x2d)) {
              if ((piVar10[0xd] & 0xfffffffdU) == 4) {
                local_58 = (int *)piVar10[0x1a];
                if ((int *)piVar10[0x1a] == (int *)0x0) {
                  FUN_00079a40(param_1,"xmlSchemaXPathProcessHistory",
                               "field resolves to a CT with simple content but the CT is missing the ST definition"
                              );
                  return 0xffffffff;
                }
                goto LAB_0007d0cc;
              }
              local_2c[0] = 0;
              uVar16 = *(undefined4 *)(*(int *)(piVar12[6] + 0x10) + 4);
              uVar15 = *(undefined4 *)(piVar12[7] + 0xc);
              uVar5 = FUN_000766b0(local_2c,uVar16);
              pcVar8 =
              "The XPath \'%s\' of a field of %s does evaluate to a node of non-simple type";
LAB_0007cbec:
              FUN_0007bdf8(param_1,0x755,0,uVar16,pcVar8,uVar15,uVar5);
              if (local_2c[0] != 0) {
                (*xmlFree)();
              }
            }
            else {
              local_58 = piVar10;
LAB_0007d0cc:
              iVar1 = piVar12[6];
              if ((piVar18 == (int *)0x0) && (*(int *)(*(int *)(param_1 + 0x68) + 0x18) == 0)) {
                FUN_0007bdf8(param_1,0x755,0,*(undefined4 *)(*(int *)(iVar1 + 0x10) + 4),
                             "Warning: No precomputed value available, the value was either invalid or something strange happend"
                             ,0,0);
              }
              else {
                iVar14 = piVar12[2] - *(int *)(iVar1 + 4);
                iVar19 = *(int *)(piVar12[7] + 8);
                if (*(int *)(iVar1 + 0x18) == 0) {
                  if (iVar14 < 10) {
                    iVar2 = 10;
                  }
                  else {
                    iVar2 = iVar14 * 2;
                  }
                  *(int *)(iVar1 + 0x1c) = iVar2;
                  pvVar3 = (void *)(*xmlMalloc)(iVar2 << 2);
                  *(void **)(iVar1 + 0x18) = pvVar3;
                  if (pvVar3 == (void *)0x0) {
                    pcVar8 = "allocating an array of key-sequences";
                    goto LAB_0007cc4e;
                  }
                  memset(pvVar3,0,*(int *)(iVar1 + 0x1c) << 2);
                }
                else {
                  iVar2 = *(int *)(iVar1 + 0x1c);
                  if (iVar2 <= iVar14) {
                    *(int *)(iVar1 + 0x1c) = iVar2 << 1;
                    iVar4 = (*xmlRealloc)(*(int *)(iVar1 + 0x18),iVar2 << 3);
                    *(int *)(iVar1 + 0x18) = iVar4;
                    if (iVar4 == 0) {
                      pcVar8 = "reallocating an array of key-sequences";
                      goto LAB_0007cc4e;
                    }
                    iVar9 = *(int *)(iVar1 + 0x1c);
                    for (; iVar2 < iVar9; iVar2 = iVar2 + 1) {
                      *(undefined4 *)(iVar4 + iVar2 * 4) = 0;
                    }
                  }
                }
                pvVar3 = *(void **)(*(int *)(iVar1 + 0x18) + iVar14 * 4);
                if (pvVar3 == (void *)0x0) {
                  pvVar3 = (void *)(*xmlMalloc)(*(int *)(*(int *)(*(int *)(iVar1 + 0x10) + 4) + 0x20
                                                        ) << 2);
                  if (pvVar3 == (void *)0x0) {
                    pcVar8 = "allocating an IDC key-sequence";
LAB_0007cc4e:
                    FUN_00078190(0,pcVar8);
                    return 0xffffffff;
                  }
                  memset(pvVar3,0,*(int *)(*(int *)(*(int *)(iVar1 + 0x10) + 4) + 0x20) << 2);
                  *(void **)(*(int *)(iVar1 + 0x18) + iVar14 * 4) = pvVar3;
                }
                else if (*(int *)((int)pvVar3 + iVar19 * 4) != 0) {
                  local_2c[0] = 0;
                  uVar16 = *(undefined4 *)(*(int *)(iVar1 + 0x10) + 4);
                  uVar15 = *(undefined4 *)(piVar12[7] + 0xc);
                  uVar5 = FUN_000766b0(local_2c,uVar16);
                  pcVar8 =
                  "The XPath \'%s\' of a field of %s evaluates to a node-set with more than one member"
                  ;
                  goto LAB_0007cbec;
                }
                if (piVar18 == (int *)0x0) {
                  piVar18 = (int *)(*xmlMalloc)(8);
                  if (piVar18 == (int *)0x0) {
                    FUN_00078190(0,"allocating a IDC key");
                    (*xmlFree)(pvVar3);
                    *(undefined4 *)(*(int *)(iVar1 + 0x18) + iVar14 * 4) = 0;
                    return 0xffffffff;
                  }
                  *piVar18 = (int)local_58;
                  iVar14 = *(int *)(param_1 + 0x68);
                  piVar18[1] = *(int *)(iVar14 + 0x18);
                  iVar1 = *(int *)(param_1 + 0x88);
                  *(undefined4 *)(iVar14 + 0x18) = 0;
                  if (iVar1 == 0) {
                    iVar1 = (*xmlMalloc)(0xa0);
                    *(int *)(param_1 + 0x88) = iVar1;
                    if (iVar1 == 0) {
                      pcVar8 = "allocating the IDC key storage list";
LAB_0007cd74:
                      FUN_00078190(param_1,pcVar8);
                      FUN_000760b4(piVar18);
                      return 0xffffffff;
                    }
                    *(undefined4 *)(param_1 + 0x90) = 0x28;
                  }
                  else {
                    iVar14 = *(int *)(param_1 + 0x90);
                    if (iVar14 <= *(int *)(param_1 + 0x8c)) {
                      *(int *)(param_1 + 0x90) = iVar14 << 1;
                      iVar1 = (*xmlRealloc)(iVar1,iVar14 << 3);
                      *(int *)(param_1 + 0x88) = iVar1;
                      if (iVar1 == 0) {
                        pcVar8 = "re-allocating the IDC key storage list";
                        goto LAB_0007cd74;
                      }
                    }
                  }
                  iVar1 = *(int *)(param_1 + 0x8c);
                  *(int *)(param_1 + 0x8c) = iVar1 + 1;
                  *(int **)(*(int *)(param_1 + 0x88) + iVar1 * 4) = piVar18;
                }
                *(int **)((int)pvVar3 + iVar19 * 4) = piVar18;
              }
            }
          }
          else if (*piVar12 == 1) {
            iVar14 = piVar12[6];
            piVar13 = *(int **)(*(int *)(iVar14 + 0x10) + 4);
            iVar1 = *(int *)(iVar14 + 0x18);
            if ((iVar1 == 0) ||
               (iVar19 = param_2 - *(int *)(iVar14 + 4), *(int *)(iVar14 + 0x1c) <= iVar19)) {
              if (*piVar13 == 0x17) {
                piVar20 = (int *)0x0;
LAB_0007cee0:
                local_2c[0] = 0;
                uVar5 = FUN_000766b0(local_2c,piVar13);
                FUN_0007bdf8(param_1,0x755,0,piVar13,"Not all fields of %s evaluate to a node",uVar5
                             ,0);
                if (local_2c[0] != 0) {
                  (*xmlFree)();
                }
                if (piVar20 != (int *)0x0) goto LAB_0007ceb8;
              }
            }
            else {
              iVar2 = *(int *)(iVar1 + iVar19 * 4);
              piVar20 = (int *)(iVar1 + iVar19 * 4);
              if (iVar2 == 0) {
LAB_0007ced8:
                if (*piVar13 == 0x17) goto LAB_0007cee0;
              }
              else {
                iVar4 = piVar13[8];
                for (iVar9 = 0; iVar9 < iVar4; iVar9 = iVar9 + 1) {
                  if (*(int *)(iVar2 + iVar9 * 4) == 0) goto LAB_0007ced8;
                }
                if (*(int *)(iVar14 + 0x20) == 0) {
                  uVar5 = FUN_0007707a();
                  *(undefined4 *)(iVar14 + 0x20) = uVar5;
                }
                piVar11 = *(int **)(iVar14 + 0x20);
                if ((*piVar13 != 0x18) && (piVar11[1] != 0)) {
                  iVar2 = 0;
                  iVar14 = 0;
                  do {
                    iVar9 = *(int *)(*(int *)(*piVar11 + iVar2 * 4) + 4);
                    for (iVar17 = 0; iVar17 < iVar4; iVar17 = iVar17 + 1) {
                      iVar14 = FUN_00076854(*(undefined4 *)(*(int *)(*piVar20 + iVar17 * 4) + 4),
                                            *(undefined4 *)(*(int *)(iVar9 + iVar17 * 4) + 4));
                      if (iVar14 == -1) {
                        return 0xffffffff;
                      }
                      if (iVar14 == 0) goto LAB_0007ce52;
                    }
                    if (iVar14 == 1) break;
LAB_0007ce52:
                    iVar2 = iVar2 + 1;
                  } while (iVar2 < piVar11[1]);
                  if (piVar11[1] != iVar2) {
                    local_30 = 0;
                    local_2c[0] = 0;
                    uVar5 = FUN_0007b608(param_1,&local_30,*(undefined4 *)(iVar1 + iVar19 * 4),iVar4
                                        );
                    uVar15 = FUN_000766b0(local_2c,piVar13);
                    FUN_0007bdf8(param_1,0x755,0,piVar13,"Duplicate key-sequence %s in %s",uVar5,
                                 uVar15);
                    if (local_30 != 0) {
                      (*xmlFree)();
                      local_30 = 0;
                    }
                    if (local_2c[0] != 0) {
                      (*xmlFree)();
                    }
                    goto LAB_0007ceb8;
                  }
                }
                puVar6 = (undefined4 *)(*xmlMalloc)(0x10);
                if (puVar6 == (undefined4 *)0x0) {
                  FUN_00078190(0,"allocating an IDC node-table item");
                  (*xmlFree)(*piVar20);
                  *piVar20 = 0;
                  return 0xffffffff;
                }
                *puVar6 = 0;
                puVar6[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                if (*piVar13 == 0x18) {
                  iVar2 = *(int *)(*(int *)(param_1 + 0x68) + 0x10);
                  iVar14 = xmlDictLookup(*(undefined4 *)(param_1 + 0x98),
                                         *(undefined4 *)(*(int *)(param_1 + 0x68) + 0xc),0xffffffff)
                  ;
                  if ((iVar14 == 0) ||
                     ((iVar4 = 0, iVar2 != 0 &&
                      (iVar4 = xmlDictLookup(*(undefined4 *)(param_1 + 0x98),iVar2,0xffffffff),
                      iVar4 == 0)))) {
                    puVar6[3] = 0xffffffff;
                    goto LAB_0007cf9c;
                  }
                  piVar7 = *(int **)(param_1 + 0xb0);
                  iVar9 = piVar7[1];
                  for (iVar2 = 0; iVar2 < iVar9; iVar2 = iVar2 + 2) {
                    if ((iVar14 == *(int *)(*piVar7 + iVar2 * 4)) &&
                       (*(int *)(*piVar7 + iVar2 * 4 + 4) == iVar4)) goto LAB_0007d09c;
                  }
                  FUN_00076148(piVar7,iVar14);
                  FUN_00076148(*(undefined4 *)(param_1 + 0xb0),iVar4);
                  iVar2 = iVar9;
LAB_0007d09c:
                  puVar6[3] = iVar2;
                  if (iVar2 == -1) goto LAB_0007cf9c;
                }
                else {
                  if (*(int *)(param_1 + 0x7c) == 0) {
                    iVar14 = (*xmlMalloc)(0x50);
                    *(int *)(param_1 + 0x7c) = iVar14;
                    if (iVar14 == 0) {
                      pcVar8 = "allocating the IDC node table item list";
LAB_0007cf96:
                      FUN_00078190(param_1,pcVar8);
LAB_0007cf9c:
                      (*xmlFree)(puVar6);
                      (*xmlFree)(*piVar20);
                      *piVar20 = 0;
                      return 0xffffffff;
                    }
                    *(undefined4 *)(param_1 + 0x84) = 0x14;
                  }
                  else {
                    iVar14 = *(int *)(param_1 + 0x84);
                    if (iVar14 <= *(int *)(param_1 + 0x80)) {
                      *(int *)(param_1 + 0x84) = iVar14 << 1;
                      iVar14 = (*xmlRealloc)(*(int *)(param_1 + 0x7c),iVar14 << 3);
                      *(int *)(param_1 + 0x7c) = iVar14;
                      if (iVar14 == 0) {
                        pcVar8 = "re-allocating the IDC node table item list";
                        goto LAB_0007cf96;
                      }
                    }
                  }
                  iVar14 = *(int *)(param_1 + 0x80);
                  *(int *)(param_1 + 0x80) = iVar14 + 1;
                  *(undefined4 **)(*(int *)(param_1 + 0x7c) + iVar14 * 4) = puVar6;
                  puVar6[3] = 0xffffffff;
                }
                *puVar6 = *(undefined4 *)(param_1 + 0x38);
                puVar6[2] = *(undefined4 *)(*(int *)(param_1 + 0x68) + 8);
                puVar6[1] = *(undefined4 *)(iVar1 + iVar19 * 4);
                *(undefined4 *)(iVar1 + iVar19 * 4) = 0;
                iVar1 = FUN_00076148(piVar11,puVar6);
                if (iVar1 == -1) {
                  if (*piVar13 == 0x18) {
                    (*xmlFree)(puVar6[1]);
                    (*xmlFree)(puVar6);
                    return 0xffffffff;
                  }
                  return 0xffffffff;
                }
              }
LAB_0007ceb8:
              if (*piVar20 != 0) {
                (*xmlFree)();
                *piVar20 = 0;
              }
            }
          }
          piVar12[4] = piVar12[4] + -1;
          goto LAB_0007d104;
        }
LAB_0007cb7a:
        piVar13 = (int *)piVar12[1];
      }
      piVar12 = piVar13;
    } while (piVar13 != (int *)0x0);
  }
  return 0;
}
