// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415069cc、FUN_41509bb6、FUN_4150614e、memcpy、QBitArray::QBitArray，操作全局量 LAB_415093e4、LAB_41509362，根据条件分支处理，包含循环遍历。
// 名称：FUN_41509272
// 地址：0x41509272
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41509272(int *param_1)

{
  undefined2 uVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  void *__dest;
  void *extraout_r3;
  uint *puVar16;
  int iVar17;
  void *pvVar18;
  int iVar19;
  void *pvVar20;
  int iVar21;
  size_t __n;
  bool bVar22;
  undefined8 uVar23;
  int local_78;
  int local_70;
  int local_64;
  int local_60;
  int local_5c;
  int local_54;
  int local_50;
  int local_44;
  int local_30;
  int local_2c [2];

  param_1[0x16] = -1;
  param_1[0x17] = -1;
  iVar9 = 0;
  *(undefined4 *)param_1[7] = 0;
  iVar8 = *(int *)(param_1[0x18] + 0x1c);
  if (0 < iVar8) {
    iVar11 = param_1[9];
    iVar12 = param_1[0xb];
    do {
      *(undefined4 *)(iVar11 + iVar9 * 4) = 0x7fffffff;
      *(undefined4 *)(iVar12 + iVar9 * 4) = 0x7fffffff;
      iVar9 = iVar9 + 1;
    } while (iVar8 != iVar9);
  }
  __n = iVar8 * 4;
  cVar2 = '\0';
  local_78 = 0;
  local_44 = 1;
  while( true ) {
    iVar9 = param_1[3] - param_1[1];
    if ((iVar9 < local_78) || (cVar2 != '\0')) break;
    if (local_78 < iVar9) {
      uVar14 = (uint)*(ushort *)(*param_1 + (param_1[1] + local_78) * 2);
    }
    else {
      uVar14 = 0;
    }
    iVar9 = 0;
    local_64 = 0;
    for (local_60 = 0; local_60 < local_44; local_60 = local_60 + 1) {
      piVar10 = (int *)(*(int *)(param_1[0x18] + 4) +
                       *(int *)(param_1[7] + local_60 * 4) * 0x14 +
                       *(int *)(*(int *)(param_1[0x18] + 4) + 0xc));
      iVar11 = local_64 * 4;
      for (local_5c = 0; iVar12 = piVar10[2], local_5c < *(int *)(iVar12 + 4);
          local_5c = local_5c + 1) {
        local_30 = *(int *)(iVar12 + local_5c * 4 + *(int *)(iVar12 + 0xc));
        iVar21 = *(int *)(param_1[0x18] + 4);
        iVar13 = local_30 * 0x14 + *(int *)(iVar21 + 0xc);
        local_2c[0] = 0;
        iVar12 = FUN_415069cc(piVar10[4],&local_30,local_2c);
        if ((iVar12 == 0) ||
           (iVar12 = FUN_41509bb6(param_1,local_78,iVar12,param_1[9] + iVar11), iVar12 != 0)) {
          uVar5 = *(uint *)(iVar21 + iVar13 + 4);
          if ((uVar5 & 0x30000) == 0) {
            if (*(int *)(param_1[0x18] + 0x30) == 0) {
              sVar3 = FUN_4150614e(uVar5 & 0xffff);
              sVar4 = FUN_4150614e(uVar14);
              bVar22 = sVar3 == sVar4;
            }
            else {
              bVar22 = uVar14 == uVar5;
            }
            if (bVar22) {
              iVar12 = 1;
            }
            else {
              iVar12 = 0;
            }
LAB_415093e4:
            if (iVar12 != 0) {
LAB_41509362:
              local_70 = 0;
LAB_41509512:
              iVar12 = param_1[6];
              local_54 = *(int *)(iVar12 + local_30 * 4);
              if (local_54 == -1) {
                iVar17 = param_1[10];
                iVar19 = param_1[0xc];
                *(int *)(param_1[8] + iVar9 * 4) = local_30;
                *(int *)(iVar12 + local_30 * 4) = iVar9;
                pvVar18 = (void *)(iVar17 + iVar8 * iVar9 * 4);
                pvVar20 = (void *)(iVar19 + iVar8 * iVar9 * 4);
                iVar12 = iVar9 + 1;
                local_54 = iVar9;
              }
              else {
                pvVar18 = (void *)param_1[0xd];
                pvVar20 = (void *)param_1[0xe];
                iVar12 = iVar9;
              }
              iVar9 = iVar12;
              if (0 < iVar8) {
                memcpy(pvVar18,(void *)(param_1[9] + iVar11),__n);
                memcpy(pvVar20,(void *)(param_1[0xb] + iVar11),__n);
                local_50 = *piVar10;
                iVar13 = *(int *)(iVar21 + iVar13);
                local_2c[0] = 0;
                iVar12 = FUN_415069cc(piVar10[3],&local_30,(QBitArray *)local_2c);
                if (iVar12 == 0) {
                  iVar12 = iVar13;
                  while (local_50 != iVar12) {
                    iVar21 = *(int *)(param_1[0x18] + 8);
                    if (iVar12 < local_50) {
                      iVar19 = iVar21 + local_50 * 8;
                      iVar17 = *(int *)(*(int *)(iVar21 + 0xc) + iVar19 + 4);
                      if (-1 < iVar17) {
                        if (*(int *)((int)pvVar18 + iVar17 * 4) == local_78) {
                          iVar15 = 0x7fffffff;
                          *(undefined4 *)((int)pvVar18 + iVar17 * 4) = 0x7fffffff;
                        }
                        else {
                          iVar15 = local_78;
                        }
                        *(int *)((int)pvVar20 + iVar17 * 4) = iVar15;
                      }
                      local_50 = *(int *)(iVar19 + *(int *)(iVar21 + 0xc));
                    }
                    else {
                      iVar12 = *(int *)(iVar21 + *(int *)(iVar21 + 0xc) + iVar12 * 8);
                    }
                  }
                }
                else {
                  QBitArray::QBitArray((QBitArray *)local_2c,*(int *)(param_1[0x18] + 0xc),false);
                  QBitArray::setBit((QBitArray *)local_2c,iVar12);
                  iVar21 = iVar12;
                  while( true ) {
                    iVar21 = iVar21 + 1;
                    iVar17 = *(int *)(param_1[0x18] + 8);
                    if (*(int *)(param_1[0x18] + 0xc) <= iVar21) break;
                    uVar5 = *(uint *)(iVar17 + iVar21 * 8 + *(int *)(iVar17 + 0xc));
                    if (((int)(uint)*(byte *)(local_2c[0] + ((int)uVar5 >> 3) +
                                              *(int *)(local_2c[0] + 0xc) + 1) >> (uVar5 & 7)) <<
                        0x1f < 0) {
                      QBitArray::setBit((QBitArray *)local_2c,iVar21);
                      iVar17 = *(int *)(*(int *)(param_1[0x18] + 8) + iVar21 * 8 +
                                        *(int *)(*(int *)(param_1[0x18] + 8) + 0xc) + 4);
                      if (-1 < iVar17) {
                        *(undefined4 *)((int)pvVar18 + iVar17 * 4) = 0x7fffffff;
                        *(undefined4 *)((int)pvVar20 + iVar17 * 4) = 0x7fffffff;
                      }
                    }
                  }
                  iVar12 = *(int *)(iVar17 + iVar12 * 8 + *(int *)(iVar17 + 0xc));
                  FUN_414d7bbc(local_2c);
                }
                while (iVar12 < iVar13) {
                  iVar21 = *(int *)(param_1[0x18] + 8);
                  iVar17 = iVar21 + iVar13 * 8;
                  iVar13 = *(int *)(*(int *)(iVar21 + 0xc) + iVar17 + 4);
                  if (-1 < iVar13) {
                    *(int *)((int)pvVar18 + iVar13 * 4) = local_78;
                    *(undefined4 *)((int)pvVar20 + iVar13 * 4) = 0x7fffffff;
                  }
                  iVar13 = *(int *)(iVar17 + *(int *)(iVar21 + 0xc));
                }
                if ((void *)param_1[0xd] == pvVar18) {
                  local_54 = iVar8 * local_54;
                  uVar23 = FUN_415060b4(iVar8,pvVar18,pvVar20,param_1[10] + local_54 * 4,
                                        param_1[0xc] + local_54 * 4);
                  if ((int)uVar23 != 0) {
                    memcpy(__dest,(void *)((ulonglong)uVar23 >> 0x20),__n);
                    memcpy((void *)(param_1[0xc] + local_54 * 4),pvVar20,__n);
                  }
                }
              }
              if (local_70 != 0) {
                FUN_41509f84(local_2c,(iVar8 + 1) * 2);
                piVar7 = (int *)FUN_4150a286(local_2c);
                *piVar7 = local_70 + local_78;
                iVar12 = FUN_4150a286(local_2c);
                *(int *)(iVar12 + 4) = local_30;
                if (0 < iVar8) {
                  iVar12 = FUN_4150a286(local_2c);
                  memcpy((void *)(iVar12 + 8),pvVar18,__n);
                  iVar12 = FUN_4150a286(local_2c);
                  memcpy((void *)(iVar12 + __n + 8),pvVar20,__n);
                }
                iVar9 = iVar9 + -1;
                *(undefined4 *)(param_1[6] + *(int *)(param_1[8] + iVar9 * 4) * 4) = 0xffffffff;
                FUN_4150a7a0(param_1 + 0x15,local_2c);
                FUN_4150a048(local_2c);
              }
            }
          }
          else {
            if (local_30 == 1) {
              param_1[0x16] = local_78;
              cVar2 = (char)param_1[4];
              goto LAB_41509362;
            }
            iVar12 = param_1[0x18];
            if ((uVar5 & 0x10000) == 0) {
              if ((int)(uVar5 ^ 0x20000) <= iVar8) {
                iVar19 = *(int *)(*(int *)(iVar12 + 0x14) + ((uVar5 ^ 0x20000) - 1) * 4 +
                                 *(int *)(*(int *)(iVar12 + 0x14) + 0xc)) + local_64;
                iVar17 = *(int *)(param_1[9] + iVar19 * 4);
                if (iVar17 != 0x7fffffff) {
                  if (*(int *)(iVar12 + 0x30) == 0) {
                    sVar3 = FUN_4150614e();
                    sVar4 = FUN_4150614e(uVar14);
                    bVar22 = sVar4 == sVar3;
                  }
                  else {
                    bVar22 = *(ushort *)(*param_1 + (iVar17 + param_1[1]) * 2) == uVar14;
                  }
                  if (bVar22) {
                    iVar17 = *(int *)(param_1[0xb] + iVar19 * 4);
                    iVar12 = *(int *)(param_1[9] + iVar19 * 4);
                    if (iVar17 == 0x7fffffff) {
                      iVar17 = local_78 - iVar12;
                    }
                    else {
                      iVar17 = iVar17 - iVar12;
                    }
                    iVar15 = param_1[1] + local_78;
                    if (iVar17 <= param_1[3] - iVar15) {
                      local_70 = 0;
                      if (1 < iVar17) {
                        if (*(int *)(param_1[0x18] + 0x30) == 0) {
                          iVar12 = 1;
                          do {
                            uVar1 = *(undefined2 *)(*param_1 + (param_1[1] + local_78 + iVar12) * 2)
                            ;
                            sVar3 = FUN_4150614e(*(undefined2 *)
                                                  (*param_1 +
                                                  (param_1[1] + *(int *)(param_1[9] + iVar19 * 4) +
                                                  iVar12) * 2));
                            sVar4 = FUN_4150614e(uVar1);
                            if (sVar4 != sVar3) goto LAB_415093cc;
                            iVar12 = iVar12 + 1;
                          } while (iVar17 != iVar12);
                        }
                        else {
                          iVar19 = 1;
                          do {
                            if (*(short *)(*param_1 + iVar15 * 2 + iVar19 * 2) !=
                                *(short *)(*param_1 + (param_1[1] + iVar12) * 2 + iVar19 * 2))
                            goto LAB_415093cc;
                            iVar19 = iVar19 + 1;
                          } while (iVar17 != iVar19);
                        }
                        local_70 = iVar17 + -1;
                      }
                      goto LAB_41509512;
                    }
                  }
                }
              }
              goto LAB_415093cc;
            }
            iVar17 = *(int *)(iVar12 + 0x20) +
                     *(int *)(*(int *)(iVar12 + 0x20) + 0xc) + (uVar5 ^ 0x10000) * 0x10;
            if (*(int *)(iVar12 + 0x30) != 0) {
              iVar12 = FUN_41506300(iVar17,uVar14);
              goto LAB_415093e4;
            }
            if (*(char *)(iVar17 + 0xc) == '\0') {
              uVar6 = FUN_4150614e();
              iVar12 = FUN_41506300(iVar17,uVar6);
              if (iVar12 != 0) {
                local_70 = 0;
                goto LAB_41509512;
              }
            }
            else {
              uVar6 = FUN_4150614e();
              iVar12 = FUN_41506300(iVar17,uVar6);
              if (iVar12 == 0) goto LAB_415093cc;
            }
            local_70 = 0;
            uVar6 = QChar::toUpper(uVar14);
            iVar12 = FUN_41506300(iVar17,uVar6);
            if (iVar12 != 0) goto LAB_41509512;
          }
        }
LAB_415093cc:
      }
      local_64 = local_64 + iVar8;
    }
    if ((0 < iVar8) && (*(int *)(param_1[6] + 4) != -1)) {
      iVar11 = iVar8 * *(int *)(param_1[6] + 4);
      memcpy((void *)param_1[0xf],(void *)(param_1[10] + iVar11 * 4),__n);
      memcpy((void *)param_1[0x10],(void *)(param_1[0xc] + iVar11 * 4),__n);
    }
    iVar11 = 0;
    while( true ) {
      iVar12 = param_1[0x15];
      iVar13 = param_1[10];
      if (*(int *)(iVar12 + 0xc) - *(int *)(iVar12 + 8) <= iVar11) break;
      iVar21 = *(int *)(iVar12 + (*(int *)(iVar12 + 8) + iVar11) * 4 + 0x10);
      iVar12 = *(int *)(iVar21 + 0xc);
      if (*(int *)(iVar21 + iVar12) == local_78) {
        iVar17 = *(int *)(iVar21 + iVar12 + 4);
        pvVar18 = (void *)(iVar12 + 8 + iVar21);
        pvVar20 = (void *)(iVar21 + iVar12 + __n + 8);
        iVar21 = param_1[6];
        iVar12 = *(int *)(iVar21 + iVar17 * 4);
        if (iVar12 == -1) {
          *(int *)(param_1[8] + iVar9 * 4) = iVar17;
          *(int *)(iVar21 + iVar17 * 4) = iVar9;
          iVar12 = iVar9;
          iVar9 = iVar9 + 1;
LAB_41509848:
          memcpy((void *)(iVar13 + iVar12 * iVar8 * 4),pvVar18,__n);
          memcpy((void *)(param_1[0xc] + iVar12 * iVar8 * 4),pvVar20,__n);
        }
        else {
          iVar21 = FUN_415060b4(iVar8,iVar13 + iVar12 * iVar8 * 4,param_1[0xc] + iVar12 * iVar8 * 4,
                                pvVar18,pvVar20);
          pvVar18 = extraout_r3;
          if (iVar21 != 0) goto LAB_41509848;
        }
        if ((-1 < iVar11) &&
           (puVar16 = (uint *)param_1[0x15], iVar11 < (int)(puVar16[3] - puVar16[2]))) {
          if (1 < *puVar16) {
            FUN_4150b45e((QListData *)(param_1 + 0x15),puVar16[1]);
          }
          FUN_4150a048(param_1[0x15] + 0x10 + (*(int *)(param_1[0x15] + 8) + iVar11) * 4);
          QListData::remove((QListData *)(param_1 + 0x15),iVar11);
        }
      }
      else {
        iVar11 = iVar11 + 1;
      }
    }
    piVar10 = (int *)param_1[8];
    for (iVar11 = 0; iVar11 < iVar9; iVar11 = iVar11 + 1) {
      *(undefined4 *)(param_1[6] + piVar10[iVar11] * 4) = 0xffffffff;
    }
    if (((iVar9 == 1) && (*piVar10 == 1)) && (*(int *)(iVar12 + 0xc) == *(int *)(iVar12 + 8))) {
      cVar2 = '\x01';
    }
    iVar11 = param_1[7];
    param_1[7] = (int)piVar10;
    param_1[8] = iVar11;
    iVar11 = param_1[9];
    param_1[9] = iVar13;
    param_1[10] = iVar11;
    iVar11 = param_1[0xb];
    param_1[0xb] = param_1[0xc];
    param_1[0xc] = iVar11;
    local_78 = local_78 + 1;
    if ((iVar9 < 1) && (*(int *)(iVar12 + 0xc) == *(int *)(iVar12 + 8))) break;
    local_44 = iVar9;
  }
  local_2c[0] = param_1[0x15];
  if (*(int *)(local_2c[0] + 0xc) != *(int *)(local_2c[0] + 8)) {
    param_1[0x15] = (int)QListData::shared_null;
    FUN_4150a0fe(local_2c);
  }
  param_1[0x17] = local_78 + -1;
  return (uint)~param_1[0x16] >> 0x1f;
}
