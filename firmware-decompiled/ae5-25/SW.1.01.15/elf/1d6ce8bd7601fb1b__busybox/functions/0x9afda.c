// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000859b8、FUN_00085e10、FUN_00086b34、FUN_0009f09c、FUN_0009f0b6，操作全局量 LAB_0009b860、LAB_0009b884，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009afda
// 地址：0x9afda
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009afda(int param_1,uint param_2,int param_3,undefined4 param_4,uint param_5)

{
  longlong lVar1;
  bool bVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  uint *puVar17;
  int *extraout_r3;
  int iVar18;
  int *piVar19;
  int iVar20;
  uint *puVar21;
  uint *puVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int *piVar27;
  uint *puVar28;
  int *local_78;
  uint *local_74;
  uint local_70;
  uint *local_6c;
  uint *local_68;
  uint local_64;
  uint local_60;
  int *local_5c;
  uint *local_54;
  uint local_50;
  uint local_2c [2];

  iVar18 = *(int *)(param_1 + 4);
  if ((*(uint *)(iVar18 + 0x38) & 8) != 0) {
    param_3 = 0;
  }
  if ((*(int *)(iVar18 + 0x28) < 1) || (param_3 == 0)) {
    local_78 = (int *)0x0;
  }
  else {
    local_78 = (int *)FUN_000859b8(*(int *)(iVar18 + 0x28) << 2);
    if (local_78 == (int *)0x0) {
      return 0xc;
    }
  }
  local_2c[0] = *(uint *)(iVar18 + 0x3c);
  uVar12 = param_5 & 1;
  param_5 = param_5 & 2;
  uVar13 = *(uint *)(iVar18 + 0x38) & 4;
  if (local_2c[0] == 0) {
    if (local_78 == (int *)0x0) {
      uVar25 = 0;
    }
    else {
      uVar25 = *(uint *)(iVar18 + 0x28);
    }
    uVar9 = *(uint *)(iVar18 + 0x34);
    lVar1 = (ulonglong)(uVar9 << 5) * (ulonglong)uVar25;
    if (((int)((ulonglong)lVar1 >> 0x20) == 0) && (uVar9 < 0x3ffffff)) {
      iVar4 = uVar25 * 4;
      iVar20 = (uVar9 + 1) * 8;
      piVar19 = (int *)FUN_00085e10(iVar4 + iVar20 + -8 + (iVar4 * uVar9 + iVar20 + 6) * 2,1,
                                    (int)lVar1);
      uVar9 = local_2c[0];
      if (piVar19 != (int *)0x0) {
        iVar14 = *(int *)(iVar18 + 0x34);
        iVar26 = 0;
        if (((uint)piVar19 & 3) != 0) {
          iVar26 = 4 - ((uint)piVar19 & 3);
        }
        puVar5 = (uint *)((int)piVar19 + iVar26 + iVar4);
        iVar26 = 0;
        if (((uint)puVar5 & 3) != 0) {
          iVar26 = 4 - ((uint)puVar5 & 3);
        }
        local_6c = (uint *)((int)puVar5 + iVar26 + iVar20);
        iVar26 = 0;
        if (((uint)local_6c & 3) != 0) {
          iVar26 = 4 - ((uint)local_6c & 3);
        }
        uVar23 = (int)local_6c + iVar26 + iVar20;
        iVar26 = 0;
        if ((uVar23 & 3) != 0) {
          iVar26 = 4 - (uVar23 & 3);
        }
        uVar16 = uVar23 + iVar20 + -8 + iVar26;
        for (iVar20 = 0; iVar20 < iVar14; iVar20 = iVar20 + 1) {
          local_6c[iVar20 * 2 + 1] = uVar16;
          puVar5[iVar20 * 2 + 1] = iVar4 + uVar16;
          uVar16 = uVar16 + uVar25 * 8;
        }
        for (iVar4 = 0; iVar4 < iVar14; iVar4 = iVar4 + 1) {
          *(undefined4 *)(uVar23 + iVar4 * 8) = 0xffffffff;
        }
        local_64 = FUN_00086b34(local_2c,param_2,4);
        if (0 < (int)local_64) {
LAB_0009b860:
          local_50 = param_2 + local_64;
          bVar2 = false;
          uVar16 = 0;
          local_70 = 0xffffffff;
          piVar15 = piVar19;
          local_68 = puVar5;
          do {
            puVar22 = local_6c;
            if ((int)local_70 < 0) {
              iVar4 = *(int *)(iVar18 + 8);
LAB_0009b884:
              iVar20 = iVar4;
              iVar4 = iVar20 + 0x20;
              if (*(int *)(iVar20 + 8) != 0) {
                if (*(int *)(uVar23 + *(int *)(iVar20 + 0xc) * 8) < (int)uVar16) {
                  iVar26 = *(int *)(iVar20 + 0x14);
                  if (iVar26 != 0) {
                    if (((iVar26 << 0x1f < 0) && ((0 < (int)uVar16 || (uVar12 != 0)))) &&
                       ((uVar9 != 10 || (uVar13 == 0)))) goto LAB_0009b884;
                    if (iVar26 << 0x1e < 0) {
                      if (local_2c[0] == 0) {
                        if (param_5 != 0) goto LAB_0009b884;
                      }
                      else if ((local_2c[0] != 10) || (uVar13 == 0)) goto LAB_0009b884;
                    }
                    if (iVar26 << 0x1b < 0) {
                      if (uVar9 == 0x5f) goto LAB_0009b884;
                      iVar26 = FUN_0009f09c(uVar9);
                      if (iVar26 != 0) goto LAB_0009b884;
                      if (local_2c[0] != 0x5f) {
                        iVar26 = FUN_0009f09c();
                        if (iVar26 == 0) goto LAB_0009b884;
                      }
                    }
                    if (*(int *)(iVar20 + 0x14) << 0x1a < 0) {
                      if (uVar9 != 0x5f) {
                        iVar26 = FUN_0009f09c(uVar9);
                        if (iVar26 == 0) goto LAB_0009b884;
                      }
                      if (local_2c[0] == 0x5f) goto LAB_0009b884;
                      iVar26 = FUN_0009f09c();
                      if (iVar26 != 0) goto LAB_0009b884;
                    }
                    if (((*(int *)(iVar20 + 0x14) << 0x19 < 0) && (uVar16 != 0)) &&
                       (local_2c[0] != 0)) {
                      if (uVar9 == 0x5f) {
                        iVar26 = 1;
                      }
                      else {
                        iVar14 = FUN_0009f09c(uVar9);
                        iVar26 = 0;
                        if (iVar14 != 0) {
                          iVar26 = 1;
                        }
                      }
                      if (local_2c[0] == 0x5f) {
                        iVar14 = 1;
                      }
                      else {
                        iVar24 = FUN_0009f09c();
                        iVar14 = 0;
                        if (iVar24 != 0) {
                          iVar14 = 1;
                        }
                      }
                      if (iVar26 == iVar14) goto LAB_0009b884;
                    }
                    if (*(int *)(iVar20 + 0x14) << 0x18 < 0) {
                      if ((uVar16 == 0) || (local_2c[0] == 0)) goto LAB_0009b884;
                      if (uVar9 == 0x5f) {
                        iVar26 = 1;
                      }
                      else {
                        iVar14 = FUN_0009f09c(uVar9);
                        iVar26 = 0;
                        if (iVar14 != 0) {
                          iVar26 = 1;
                        }
                      }
                      if (local_2c[0] == 0x5f) {
                        iVar14 = 1;
                      }
                      else {
                        iVar24 = FUN_0009f09c();
                        iVar14 = 0;
                        if (iVar24 != 0) {
                          iVar14 = 1;
                        }
                      }
                      if (iVar26 != iVar14) goto LAB_0009b884;
                    }
                  }
                  uVar10 = *(uint *)(iVar20 + 8);
                  *puVar5 = uVar10;
                  for (iVar26 = 0; iVar26 < (int)uVar25; iVar26 = iVar26 + 1) {
                    *(undefined4 *)(puVar5[1] + iVar26 * 4) = 0xffffffff;
                  }
                  if (*(int *)(iVar20 + 0x10) != 0) {
                    piVar27 = (int *)(*(int *)(iVar20 + 0x10) + -4);
                    while( true ) {
                      piVar27 = piVar27 + 1;
                      iVar26 = *piVar27;
                      if (iVar26 < 0) break;
                      if (iVar26 < (int)uVar25) {
                        *(uint *)(puVar5[1] + iVar26 * 4) = uVar16;
                      }
                    }
                  }
                  if (uVar10 == *(uint *)(iVar18 + 0xc)) {
                    for (iVar26 = 0; iVar26 < (int)uVar25; iVar26 = iVar26 + 1) {
                      local_78[iVar26] = *(int *)(puVar5[1] + iVar26 * 4);
                    }
                    bVar2 = true;
                    local_70 = uVar16;
                  }
                  iVar20 = *(int *)(iVar20 + 0xc);
                  *(uint *)(uVar23 + iVar20 * 8) = uVar16;
                  *(uint **)(uVar23 + iVar20 * 8 + 4) = puVar5 + 1;
                  puVar5 = puVar5 + 2;
                }
                goto LAB_0009b884;
              }
              *puVar5 = 0;
            }
            else if ((uVar25 == 0) || (local_68 == puVar5)) goto LAB_0009ba88;
            uVar9 = local_2c[0];
            if (local_2c[0] == 0) goto LAB_0009ba88;
            uVar16 = uVar16 + local_64;
            local_64 = FUN_00086b34(local_2c,local_50,4);
            if ((int)local_64 < 1) {
              if (local_64 != 0) goto LAB_0009b834;
              local_64 = 1;
            }
            local_50 = local_50 + local_64;
            if ((*(int *)(iVar18 + 0x2c) != 0) && (bVar2)) {
              puVar5 = local_68;
LAB_0009b8ce:
              puVar3 = puVar5;
              puVar5 = puVar3 + 2;
              if (*puVar3 != 0) {
                for (piVar27 = *(int **)(iVar18 + 0x24); iVar4 = *piVar27, -1 < iVar4;
                    piVar27 = piVar27 + 2) {
                  if (((int)uVar25 <= iVar4) ||
                     ((*(int *)(puVar3[1] + piVar27[1] * 4) == local_78[piVar27[1]] &&
                      (*(int *)(puVar3[1] + iVar4 * 4) < local_78[iVar4])))) goto LAB_0009b8ce;
                }
                uVar10 = puVar3[1];
                *local_6c = *puVar3;
                uVar11 = local_6c[1];
                local_6c[1] = uVar10;
                puVar3[1] = uVar11;
                local_6c = local_6c + 2;
                goto LAB_0009b8ce;
              }
              *local_6c = 0;
              local_6c = local_68;
              local_68 = puVar22;
              bVar2 = false;
            }
            puVar3 = local_6c;
            puVar5 = local_6c;
            puVar22 = local_68;
            while( true ) {
              local_54 = puVar22 + 2;
              puVar17 = (uint *)*puVar22;
              if ((uint *)*puVar22 == (uint *)0x0) break;
LAB_0009bb6e:
              puVar21 = puVar17;
              puVar17 = puVar21 + 8;
              if (puVar21[2] != 0) {
                if (*puVar21 <= uVar9) {
                  if (uVar9 <= puVar21[1]) {
                    uVar10 = puVar21[5];
                    if (uVar10 != 0) {
                      if ((int)(uVar10 << 0x1f) < 0) {
                        if (uVar9 != 10) goto LAB_0009bb6e;
                        if (uVar13 == 0) goto LAB_0009bb6e;
                      }
                      if ((int)(uVar10 << 0x1e) < 0) {
                        if (local_2c[0] == 0) {
                          if (param_5 != 0) goto LAB_0009bb6e;
                        }
                        else if ((local_2c[0] != 10) || (uVar13 == 0)) goto LAB_0009bb6e;
                      }
                      if ((int)(uVar10 << 0x1b) < 0) {
                        if (uVar9 == 0x5f) goto LAB_0009bb6e;
                        iVar4 = FUN_0009f09c(uVar9);
                        if (iVar4 != 0) goto LAB_0009bb6e;
                        if (local_2c[0] != 0x5f) {
                          iVar4 = FUN_0009f09c();
                          if (iVar4 == 0) goto LAB_0009bb6e;
                        }
                      }
                      if ((int)(puVar21[5] << 0x1a) < 0) {
                        if (uVar9 != 0x5f) {
                          iVar4 = FUN_0009f09c(uVar9);
                          if (iVar4 == 0) goto LAB_0009bb6e;
                        }
                        if (local_2c[0] == 0x5f) goto LAB_0009bb6e;
                        iVar4 = FUN_0009f09c();
                        if (iVar4 != 0) goto LAB_0009bb6e;
                      }
                      if (((int)(puVar21[5] << 0x19) < 0) && (local_2c[0] != 0)) {
                        if (uVar9 == 0x5f) {
                          iVar4 = 1;
                        }
                        else {
                          iVar20 = FUN_0009f09c(uVar9);
                          iVar4 = 0;
                          if (iVar20 != 0) {
                            iVar4 = 1;
                          }
                        }
                        if (local_2c[0] == 0x5f) {
                          iVar20 = 1;
                        }
                        else {
                          iVar26 = FUN_0009f09c();
                          iVar20 = 0;
                          if (iVar26 != 0) {
                            iVar20 = 1;
                          }
                        }
                        if (iVar4 == iVar20) goto LAB_0009bb6e;
                      }
                      if ((int)(puVar21[5] << 0x18) < 0) {
                        if (local_2c[0] == 0) goto LAB_0009bb6e;
                        if (uVar9 == 0x5f) {
                          iVar4 = 1;
                        }
                        else {
                          iVar20 = FUN_0009f09c(uVar9);
                          iVar4 = 0;
                          if (iVar20 != 0) {
                            iVar4 = 1;
                          }
                        }
                        if (local_2c[0] == 0x5f) {
                          iVar20 = 1;
                        }
                        else {
                          iVar26 = FUN_0009f09c();
                          iVar20 = 0;
                          if (iVar26 != 0) {
                            iVar20 = 1;
                          }
                        }
                        if (iVar4 != iVar20) goto LAB_0009bb6e;
                      }
                      if ((int)(puVar21[5] << 0x1d) < 0) {
                        if (-1 < *(int *)(iVar18 + 0x38) << 0x1e) {
                          iVar4 = FUN_0009f0b6(uVar9,puVar21[6]);
                          if (iVar4 == 0) goto LAB_0009bb6e;
                          if ((-1 < (int)(puVar21[5] << 0x1d)) ||
                             (-1 < *(int *)(iVar18 + 0x38) << 0x1e)) goto LAB_0009bb56;
                        }
                        uVar8 = FUN_0009f17c(uVar9);
                        iVar4 = FUN_0009f0b6(uVar8,puVar21[6]);
                        if (iVar4 == 0) {
                          uVar8 = FUN_0009f16e(uVar9);
                          iVar4 = FUN_0009f0b6(uVar8,puVar21[6]);
                          if (iVar4 == 0) goto LAB_0009bb6e;
                        }
                      }
LAB_0009bb56:
                      if ((int)(puVar21[5] << 0x1c) < 0) {
                        iVar4 = FUN_0009afa0(puVar21[7],uVar9,*(uint *)(iVar18 + 0x38) & 2);
                        if (iVar4 != 0) goto LAB_0009bb6e;
                      }
                    }
                    for (iVar4 = 0; iVar4 < (int)uVar25; iVar4 = iVar4 + 1) {
                      piVar15[iVar4] = *(int *)(puVar22[1] + iVar4 * 4);
                    }
                    if (puVar21[4] != 0) {
                      piVar27 = (int *)(puVar21[4] - 4);
                      while( true ) {
                        piVar27 = piVar27 + 1;
                        iVar4 = *piVar27;
                        if (iVar4 < 0) break;
                        if (iVar4 < (int)uVar25) {
                          piVar15[iVar4] = uVar16;
                        }
                      }
                    }
                    uVar10 = puVar21[3];
                    iVar4 = uVar23 + uVar10 * 8;
                    if (*(int *)(uVar23 + uVar10 * 8) < (int)uVar16) {
                      uVar11 = puVar21[2];
                      piVar27 = (int *)puVar5[1];
                      *puVar5 = uVar11;
                      puVar5[1] = (uint)piVar15;
                      *(uint *)(uVar23 + uVar10 * 8) = uVar16;
                      uVar10 = *(uint *)(iVar18 + 0xc);
                      *(uint **)(iVar4 + 4) = puVar5 + 1;
                      if ((uVar11 == uVar10) &&
                         ((local_70 == 0xffffffff || ((0 < (int)uVar25 && (*piVar15 <= *local_78))))
                         )) {
                        for (iVar4 = 0; iVar4 < (int)uVar25; iVar4 = iVar4 + 1) {
                          local_78[iVar4] = piVar15[iVar4];
                        }
                        bVar2 = true;
                        local_70 = uVar16;
                      }
                      puVar5 = puVar5 + 2;
                      piVar15 = piVar27;
                    }
                    else {
                      puVar28 = *(uint **)(iVar4 + 4);
                      iVar4 = FUN_0009ae88(uVar25,*(undefined4 *)(iVar18 + 0x20),piVar15,*puVar28);
                      if (iVar4 != 0) {
                        uVar10 = puVar21[2];
                        uVar11 = *(uint *)(iVar18 + 0xc);
                        *puVar28 = (uint)piVar15;
                        if (uVar10 == uVar11) {
                          for (iVar4 = 0; iVar4 < (int)uVar25; iVar4 = iVar4 + 1) {
                            local_78[iVar4] = piVar15[iVar4];
                          }
                          bVar2 = true;
                          piVar15 = extraout_r3;
                          local_70 = uVar16;
                        }
                        else {
                          piVar15 = extraout_r3;
                        }
                      }
                    }
                  }
                }
                goto LAB_0009bb6e;
              }
              puVar22 = local_54;
            }
            *puVar5 = 0;
            local_6c = local_68;
            local_68 = puVar3;
          } while( true );
        }
        if (local_64 == 0) {
          local_64 = 1;
          goto LAB_0009b860;
        }
LAB_0009b834:
        uVar12 = 1;
        goto LAB_0009b08e;
      }
    }
  }
  else {
    local_2c[0] = 0;
    iVar4 = FUN_0009bd78(0,0);
    if (iVar4 != 0) {
      puVar5 = (uint *)FUN_0009bdc2(iVar4,0,0,0,0x20);
      if (puVar5 != (uint *)0x0) {
        iVar26 = *(int *)(iVar18 + 0x28);
        puVar5[6] = 0;
        puVar5[7] = 0;
        iVar20 = 0;
        if ((iVar26 == 0) || (iVar20 = FUN_000859b8(iVar26 << 2), iVar20 != 0)) {
          if (*(int *)(iVar18 + 0x1c) == 0) {
            iVar26 = 0;
LAB_0009b0d8:
            piVar19 = (int *)0x0;
            if ((*(int *)(iVar18 + 0x34) == 0) ||
               (piVar19 = (int *)FUN_000859b8(*(int *)(iVar18 + 0x34) << 2), piVar19 != (int *)0x0))
            {
              local_70 = 0xffffffff;
              local_64 = 0xffffffff;
              local_6c = (uint *)0x1;
              local_50 = param_2;
LAB_0009b0fa:
              uVar25 = local_2c[0];
              for (iVar14 = 0; iVar14 < *(int *)(iVar18 + 0x28); iVar14 = iVar14 + 1) {
                *(undefined4 *)(iVar20 + iVar14 * 4) = 0xffffffff;
                if (local_78 != (int *)0x0) {
                  local_78[iVar14] = -1;
                }
              }
              for (iVar14 = 0; iVar14 < *(int *)(iVar18 + 0x34); iVar14 = iVar14 + 1) {
                piVar19[iVar14] = 0;
              }
              local_64 = local_64 + (int)local_6c;
              local_6c = (uint *)FUN_00086b34(local_2c,local_50,4);
              uVar9 = local_2c[0];
              if ((int)local_6c < 1) {
                if (local_6c != (uint *)0x0) {
LAB_0009b76e:
                  uVar12 = 1;
                  goto LAB_0009b070;
                }
                local_6c = (uint *)0x1;
              }
              iVar14 = *(int *)(iVar18 + 8);
              local_50 = local_50 + (int)local_6c;
              local_74 = (uint *)0x0;
              local_5c = (int *)0x0;
              for (; *(int *)(iVar14 + 8) != 0; iVar14 = iVar14 + 0x20) {
                iVar24 = *(int *)(iVar14 + 0x14);
                if (iVar24 == 0) goto LAB_0009b206;
                if (((iVar24 << 0x1f < 0) && (local_64 != 0 || uVar12 != 0)) &&
                   ((uVar25 != 10 || (uVar13 == 0)))) goto LAB_0009b292;
                if (iVar24 << 0x1e < 0) {
                  if (local_2c[0] == 0) {
                    if (param_5 == 0) goto LAB_0009b23c;
                  }
                  else if ((local_2c[0] == 10) && (uVar13 != 0)) goto LAB_0009b23c;
                }
                else {
LAB_0009b23c:
                  if (((-1 < iVar24 << 0x1b) ||
                      (((uVar25 != 0x5f && (iVar24 = FUN_0009f09c(uVar25), iVar24 == 0)) &&
                       ((local_2c[0] == 0x5f || (iVar24 = FUN_0009f09c(), iVar24 != 0)))))) &&
                     ((-1 < *(int *)(iVar14 + 0x14) << 0x1a ||
                      ((((uVar25 == 0x5f || (iVar24 = FUN_0009f09c(uVar25), iVar24 != 0)) &&
                        (local_2c[0] != 0x5f)) && (iVar24 = FUN_0009f09c(), iVar24 == 0)))))) {
                    if (((*(int *)(iVar14 + 0x14) << 0x19 < 0) && (local_64 != 0)) &&
                       (local_2c[0] != 0)) {
                      if (uVar25 == 0x5f) {
                        iVar24 = 1;
                      }
                      else {
                        iVar7 = FUN_0009f09c(uVar25);
                        iVar24 = 0;
                        if (iVar7 != 0) {
                          iVar24 = 1;
                        }
                      }
                      if (local_2c[0] == 0x5f) {
                        iVar7 = 1;
                      }
                      else {
                        iVar6 = FUN_0009f09c();
                        iVar7 = 0;
                        if (iVar6 != 0) {
                          iVar7 = 1;
                        }
                      }
                      if (iVar24 == iVar7) goto LAB_0009b292;
                    }
                    if (*(int *)(iVar14 + 0x14) << 0x18 < 0) {
                      if ((local_64 != 0) && (local_2c[0] != 0)) {
                        if (uVar25 == 0x5f) {
                          iVar24 = 1;
                        }
                        else {
                          iVar7 = FUN_0009f09c(uVar25);
                          iVar24 = 0;
                          if (iVar7 != 0) {
                            iVar24 = 1;
                          }
                        }
                        if (local_2c[0] == 0x5f) {
                          iVar7 = 1;
                        }
                        else {
                          iVar6 = FUN_0009f09c();
                          iVar7 = 0;
                          if (iVar6 != 0) {
                            iVar7 = 1;
                          }
                        }
                        if (iVar24 == iVar7) goto LAB_0009b206;
                      }
                    }
                    else {
LAB_0009b206:
                      if (local_74 == (uint *)0x0) {
                        local_74 = *(uint **)(iVar14 + 8);
                        local_5c = *(int **)(iVar14 + 0x10);
                      }
                      else {
                        puVar22 = (uint *)puVar5[7];
                        if (puVar22 == (uint *)0x0) {
                          puVar22 = (uint *)FUN_0009bdc2(iVar4,0,0,0,0x20);
                          if (puVar22 == (uint *)0x0) goto LAB_0009b33c;
                          iVar24 = *(int *)(iVar18 + 0x28);
                          puVar22[6] = (uint)puVar5;
                          puVar22[7] = 0;
                          uVar23 = FUN_0009bdc2(iVar4,0,0,0,iVar24 << 2);
                          puVar22[5] = uVar23;
                          if (uVar23 == 0) goto LAB_0009b33c;
                          puVar5[7] = (uint)puVar22;
                        }
                        *puVar22 = local_64;
                        puVar22[1] = local_50;
                        puVar22[2] = *(uint *)(iVar14 + 8);
                        puVar22[3] = *(uint *)(iVar14 + 0xc);
                        puVar22[4] = local_2c[0];
                        for (iVar24 = 0; iVar24 < *(int *)(iVar18 + 0x28); iVar24 = iVar24 + 1) {
                          *(undefined4 *)(puVar22[5] + iVar24 * 4) =
                               *(undefined4 *)(iVar20 + iVar24 * 4);
                        }
                        puVar5 = puVar22;
                        if (*(int *)(iVar14 + 0x10) != 0) {
                          piVar15 = (int *)(*(int *)(iVar14 + 0x10) + -4);
                          while( true ) {
                            piVar15 = piVar15 + 1;
                            if (*piVar15 < 0) break;
                            *(uint *)(puVar22[5] + *piVar15 * 4) = local_64;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0009b292:
              }
              if (local_5c != (int *)0x0) {
                while( true ) {
                  if (*local_5c < 0) break;
                  *(uint *)(iVar20 + *local_5c * 4) = local_64;
                  local_5c = local_5c + 1;
                }
              }
              if (local_74 == (uint *)0x0) goto LAB_0009b1a6;
              puVar22 = puVar5;
              uVar25 = local_64;
              local_60 = local_50;
              do {
                puVar5 = puVar22;
                while( true ) {
                  uVar23 = local_2c[0];
                  puVar3 = local_6c;
                  puVar22 = local_74;
                  if (*(uint **)(iVar18 + 0xc) == local_74) break;
                  if ((local_74[2] == 0) || (-1 < (int)(local_74[5] << 0x17))) {
                    if (local_2c[0] == 0) goto LAB_0009b1a6;
                    local_6c = (uint *)FUN_00086b34(local_2c,local_60,4);
                    if ((int)local_6c < 1) {
                      if (local_6c != (uint *)0x0) goto LAB_0009b76e;
                      local_6c = (uint *)0x1;
                    }
                    local_60 = local_60 + (int)local_6c;
                  }
                  else {
                    uVar23 = local_74[6];
                    FUN_0009aeba(uVar23 + 1,iVar26,*(uint *)(iVar18 + 0x38) & 0xfffffff7,iVar18,
                                 iVar20,uVar25);
                    iVar14 = *(int *)(iVar26 + uVar23 * 8);
                    iVar24 = *(int *)(iVar26 + uVar23 * 8 + 4) - iVar14;
                    iVar14 = FUN_0008ba20(iVar14 + param_2,local_60 - 1,iVar24);
                    uVar23 = local_2c[0];
                    if (iVar14 != 0) goto LAB_0009b1a6;
                    iVar14 = 0;
                    if (iVar24 == 0) {
                      if (piVar19[local_74[3]] != 0) goto LAB_0009b1a6;
                      iVar14 = 1;
                    }
                    piVar19[local_74[3]] = iVar14;
                    iVar14 = local_60 + iVar24 + -1;
                    uVar25 = uVar25 + iVar24 + -1;
                    local_6c = (uint *)FUN_00086b34(local_2c,iVar14,4);
                    if ((int)local_6c < 1) {
                      if (local_6c != (uint *)0x0) goto LAB_0009b76e;
                      local_6c = (uint *)0x1;
                    }
                    local_60 = iVar14 + (int)local_6c;
                  }
                  uVar25 = uVar25 + (int)puVar3;
                  local_74 = (uint *)0x0;
LAB_0009b4b6:
                  puVar3 = puVar22;
                  puVar22 = puVar3 + 8;
                  if (puVar3[2] != 0) {
                    if (*puVar3 <= uVar23) {
                      if (uVar23 <= puVar3[1]) {
                        uVar16 = puVar3[5];
                        if (uVar16 != 0) {
                          if ((((int)(uVar16 << 0x1f) < 0) && ((0 < (int)uVar25 || (uVar12 != 0))))
                             && ((uVar23 != 10 || (uVar13 == 0)))) goto LAB_0009b4b6;
                          if ((int)(uVar16 << 0x1e) < 0) {
                            if (local_2c[0] == 0) {
                              if (param_5 != 0) goto LAB_0009b4b6;
                            }
                            else if ((local_2c[0] != 10) || (uVar13 == 0)) goto LAB_0009b4b6;
                          }
                          if ((int)(uVar16 << 0x1b) < 0) {
                            if (uVar23 == 0x5f) goto LAB_0009b4b6;
                            iVar14 = FUN_0009f09c(uVar23);
                            if (iVar14 != 0) goto LAB_0009b4b6;
                            if (local_2c[0] != 0x5f) {
                              iVar14 = FUN_0009f09c();
                              if (iVar14 == 0) goto LAB_0009b4b6;
                            }
                          }
                          if ((int)(puVar3[5] << 0x1a) < 0) {
                            if (uVar23 != 0x5f) {
                              iVar14 = FUN_0009f09c(uVar23);
                              if (iVar14 == 0) goto LAB_0009b4b6;
                            }
                            if (local_2c[0] == 0x5f) goto LAB_0009b4b6;
                            iVar14 = FUN_0009f09c();
                            if (iVar14 != 0) goto LAB_0009b4b6;
                          }
                          if ((((int)(puVar3[5] << 0x19) < 0) && (uVar25 != 0)) &&
                             (local_2c[0] != 0)) {
                            if (uVar23 == 0x5f) {
                              iVar14 = 1;
                            }
                            else {
                              iVar24 = FUN_0009f09c(uVar23);
                              iVar14 = 0;
                              if (iVar24 != 0) {
                                iVar14 = 1;
                              }
                            }
                            if (local_2c[0] == 0x5f) {
                              iVar24 = 1;
                            }
                            else {
                              iVar7 = FUN_0009f09c();
                              iVar24 = 0;
                              if (iVar7 != 0) {
                                iVar24 = 1;
                              }
                            }
                            if (iVar14 == iVar24) goto LAB_0009b4b6;
                          }
                          if ((int)(puVar3[5] << 0x18) < 0) {
                            if ((uVar25 == 0) || (local_2c[0] == 0)) goto LAB_0009b4b6;
                            if (uVar23 == 0x5f) {
                              iVar14 = 1;
                            }
                            else {
                              iVar24 = FUN_0009f09c(uVar23);
                              iVar14 = 0;
                              if (iVar24 != 0) {
                                iVar14 = 1;
                              }
                            }
                            if (local_2c[0] == 0x5f) {
                              iVar24 = 1;
                            }
                            else {
                              iVar7 = FUN_0009f09c();
                              iVar24 = 0;
                              if (iVar7 != 0) {
                                iVar24 = 1;
                              }
                            }
                            if (iVar14 != iVar24) goto LAB_0009b4b6;
                          }
                          if ((int)(puVar3[5] << 0x1d) < 0) {
                            if (-1 < *(int *)(iVar18 + 0x38) << 0x1e) {
                              iVar14 = FUN_0009f0b6(uVar23,puVar3[6]);
                              if (iVar14 == 0) goto LAB_0009b4b6;
                              if ((-1 < (int)(puVar3[5] << 0x1d)) ||
                                 (-1 < *(int *)(iVar18 + 0x38) << 0x1e)) goto LAB_0009b582;
                            }
                            uVar8 = FUN_0009f17c(uVar23);
                            iVar14 = FUN_0009f0b6(uVar8,puVar3[6]);
                            if (iVar14 == 0) {
                              uVar8 = FUN_0009f16e(uVar23);
                              iVar14 = FUN_0009f0b6(uVar8,puVar3[6]);
                              if (iVar14 == 0) goto LAB_0009b4b6;
                            }
                          }
LAB_0009b582:
                          if ((int)(puVar3[5] << 0x1c) < 0) {
                            iVar14 = FUN_0009afa0(puVar3[7],uVar23,*(uint *)(iVar18 + 0x38) & 2);
                            if (iVar14 != 0) goto LAB_0009b4b6;
                          }
                        }
                        if (local_74 == (uint *)0x0) {
                          local_74 = (uint *)puVar3[2];
                          local_5c = (int *)puVar3[4];
                        }
                        else {
                          puVar17 = (uint *)puVar5[7];
                          if (puVar17 == (uint *)0x0) {
                            puVar17 = (uint *)FUN_0009bdc2(iVar4,0,0,0,0x20);
                            if (puVar17 == (uint *)0x0) goto LAB_0009b33c;
                            puVar17[6] = (uint)puVar5;
                            puVar17[7] = 0;
                            uVar16 = FUN_0009bdc2(iVar4,0,0,0,*(int *)(iVar18 + 0x28) << 2);
                            puVar17[5] = uVar16;
                            if (uVar16 == 0) goto LAB_0009b33c;
                            puVar5[7] = (uint)puVar17;
                          }
                          *puVar17 = uVar25;
                          puVar17[1] = local_60;
                          puVar17[2] = puVar3[2];
                          puVar17[3] = puVar3[3];
                          puVar17[4] = local_2c[0];
                          for (iVar14 = 0; iVar14 < *(int *)(iVar18 + 0x28); iVar14 = iVar14 + 1) {
                            *(undefined4 *)(puVar17[5] + iVar14 * 4) =
                                 *(undefined4 *)(iVar20 + iVar14 * 4);
                          }
                          piVar15 = (int *)puVar3[4];
                          while( true ) {
                            puVar5 = puVar17;
                            if (piVar15 == (int *)0x0) break;
                            if (*piVar15 < 0) break;
                            *(uint *)(puVar17[5] + *piVar15 * 4) = uVar25;
                            piVar15 = piVar15 + 1;
                          }
                        }
                      }
                    }
                    goto LAB_0009b4b6;
                  }
                  if (local_74 == (uint *)0x0) goto LAB_0009b1a6;
                  if (local_5c != (int *)0x0) {
                    while( true ) {
                      if (*local_5c < 0) break;
                      *(uint *)(iVar20 + *local_5c * 4) = uVar25;
                      local_5c = local_5c + 1;
                    }
                  }
                }
                if ((int)local_70 < (int)uVar25) {
                  if (local_78 != (int *)0x0) {
LAB_0009b40a:
                    for (iVar14 = 0; iVar14 < *(int *)(iVar18 + 0x28); iVar14 = iVar14 + 1) {
                      local_78[iVar14] = *(int *)(iVar20 + iVar14 * 4);
                    }
                  }
                  local_70 = uVar25;
                }
                else if ((uVar25 == local_70) && (local_78 != (int *)0x0)) {
                  iVar14 = FUN_0009ae88(*(undefined4 *)(iVar18 + 0x28),
                                        *(undefined4 *)(iVar18 + 0x20),iVar20);
                  if (iVar14 != 0) goto LAB_0009b40a;
                }
LAB_0009b1a6:
                puVar22 = (uint *)puVar5[6];
                if (puVar22 == (uint *)0x0) goto LAB_0009b754;
                local_74 = (uint *)puVar5[2];
                if ((int)(local_74[5] << 0x17) < 0) {
                  piVar19[puVar5[3]] = 0;
                }
                uVar25 = *puVar5;
                local_60 = puVar5[1];
                local_2c[0] = puVar5[4];
                for (iVar14 = 0; iVar14 < *(int *)(iVar18 + 0x28); iVar14 = iVar14 + 1) {
                  *(undefined4 *)(iVar20 + iVar14 * 4) = *(undefined4 *)(puVar5[5] + iVar14 * 4);
                }
              } while( true );
            }
          }
          else {
            iVar26 = FUN_000859b8(*(int *)(iVar18 + 0x1c) << 3);
            piVar19 = (int *)0x0;
            if (iVar26 != 0) goto LAB_0009b0d8;
          }
          uVar12 = 0xc;
          goto LAB_0009b070;
        }
      }
      iVar26 = 0;
      uVar12 = 0xc;
      piVar19 = (int *)0x0;
      iVar20 = 0;
      goto LAB_0009b070;
    }
  }
LAB_0009b03c:
  uVar12 = 0xc;
  goto LAB_0009b03e;
LAB_0009ba88:
  uVar12 = local_70 >> 0x1f;
LAB_0009b08e:
  FUN_0008603c(piVar19);
  goto LAB_0009b092;
LAB_0009b33c:
  FUN_0009bd9e(iVar4);
  if (iVar20 != 0) {
    FUN_0008603c(iVar20);
  }
  if (iVar26 != 0) {
    FUN_0008603c(iVar26);
  }
  if (piVar19 != (int *)0x0) {
    FUN_0008603c(piVar19);
  }
  goto LAB_0009b03c;
LAB_0009b754:
  if ((-1 < (int)local_70) || (local_2c[0] == 0)) goto LAB_0009b764;
  local_2c[0] = uVar9;
  goto LAB_0009b0fa;
LAB_0009b764:
  uVar12 = local_70 >> 0x1f;
LAB_0009b070:
  FUN_0009bd9e(iVar4);
  if (iVar20 != 0) {
    FUN_0008603c(iVar20);
  }
  if (iVar26 != 0) {
    FUN_0008603c(iVar26);
  }
  if (piVar19 != (int *)0x0) goto LAB_0009b08e;
LAB_0009b092:
  if (uVar12 == 0) {
    FUN_0009aeba(param_3,param_4,*(undefined4 *)(iVar18 + 0x38),iVar18,local_78,local_70);
  }
LAB_0009b03e:
  if (local_78 != (int *)0x0) {
    FUN_0008603c(local_78);
  }
  return uVar12;
}
