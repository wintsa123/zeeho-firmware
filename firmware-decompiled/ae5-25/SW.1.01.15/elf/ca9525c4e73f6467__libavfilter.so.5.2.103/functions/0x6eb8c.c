// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cfe0，操作全局量 LAB_0006ef6c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006eb8c
// 地址：0x6eb8c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0006eb8c(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;
  byte *local_68;
  byte *local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_48;
  int local_44;

  piVar13 = (int *)*param_2;
  iVar9 = *(int *)(param_1 + 0x2c);
  iVar6 = piVar13[0x12];
  piVar17 = (int *)param_2[1];
  iVar8 = piVar13[0x11];
  local_48 = FUN_0007cfe0(param_3 * iVar6,param_4);
  iVar1 = FUN_0007cfe0(param_3 * iVar6 + iVar6,param_4);
  iVar7 = *piVar13;
  iVar4 = piVar13[8];
  if (local_48 < iVar1) {
    iVar8 = iVar8 + -1;
    if (local_48 < 1) {
      do {
        local_48 = local_48 + 1;
      } while (local_48 <= (int)(iVar1 - 1U & (int)(iVar1 - 1U) >> 0x1f));
      if (iVar1 <= local_48) goto LAB_0006ef6c;
    }
    local_50 = iVar4 * (local_48 + 2);
    local_60 = iVar4 * (local_48 + -1);
    local_54 = iVar4 * (local_48 + -2);
    local_5c = local_48 * iVar4;
    local_44 = 0;
    local_58 = local_48 * iVar4;
    do {
      local_58 = local_58 + iVar4;
      iVar15 = local_48 + 1;
      if (iVar15 < iVar6) {
        if ((local_48 == 1) || (iVar6 <= local_48 + 2)) {
          if (1 < iVar8) {
            iVar3 = 1;
            pbVar2 = (byte *)(iVar7 + local_5c);
            pbVar10 = (byte *)(iVar7 + local_58);
            pbVar18 = (byte *)(local_60 + iVar7);
            do {
              iVar14 = (uint)*pbVar18 - (uint)*pbVar2;
              iVar19 = (uint)*pbVar10 - (uint)*pbVar2;
              if (iVar14 < 0) {
                iVar14 = -iVar14;
              }
              iVar11 = (uint)*pbVar10 - (uint)*pbVar18;
              if (iVar19 < 0) {
                iVar19 = -iVar19;
              }
              if (iVar11 < 0) {
                iVar11 = -iVar11;
              }
              if (4 < (iVar19 + iVar14 >> 1) - iVar11) {
                uVar5 = (uint)pbVar18[1];
                uVar12 = (uint)pbVar2[1];
                uVar16 = (uint)pbVar10[1];
                iVar14 = uVar5 - uVar12;
                iVar19 = uVar16 - uVar12;
                if (iVar14 < 0) {
                  iVar14 = -iVar14;
                }
                iVar11 = uVar16 - uVar5;
                if (iVar19 < 0) {
                  iVar19 = -iVar19;
                }
                if (iVar11 < 0) {
                  iVar11 = -iVar11;
                }
                if (4 < (iVar19 + iVar14 >> 1) - iVar11) {
                  iVar14 = (uint)pbVar18[2] - (uint)pbVar2[2];
                  iVar19 = (uint)pbVar10[2] - (uint)pbVar2[2];
                  if (iVar14 < 0) {
                    iVar14 = -iVar14;
                  }
                  iVar11 = (uint)pbVar10[2] - (uint)pbVar18[2];
                  if (iVar19 < 0) {
                    iVar19 = -iVar19;
                  }
                  if (iVar11 < 0) {
                    iVar11 = -iVar11;
                  }
                  if ((4 < (iVar19 + iVar14 >> 1) - iVar11) &&
                     (local_44 = local_44 + 1, piVar17 != (int *)0x0)) {
                    iVar14 = local_48 >> (*(uint *)(iVar9 + 0x10) & 0xff);
                    iVar19 = iVar3 >> (*(uint *)(iVar9 + 0xc) & 0xff);
                    *(char *)(piVar17[8] * local_48 + *piVar17 + iVar3) =
                         (char)*(undefined4 *)(iVar9 + 0x2c);
                    *(char *)(piVar17[9] * iVar14 + piVar17[1] + iVar19) =
                         (char)*(undefined4 *)(iVar9 + 0x30);
                    *(char *)(piVar17[10] * iVar14 + piVar17[2] + iVar19) =
                         (char)*(undefined4 *)(iVar9 + 0x34);
                  }
                }
              }
              iVar3 = iVar3 + 1;
              pbVar2 = pbVar2 + 1;
              pbVar10 = pbVar10 + 1;
              pbVar18 = pbVar18 + 1;
            } while (iVar8 != iVar3);
          }
        }
        else if (1 < iVar8) {
          pbVar10 = (byte *)(local_60 + iVar7);
          pbVar18 = (byte *)(iVar7 + local_58);
          iVar3 = 1;
          pbVar2 = (byte *)(iVar7 + local_54);
          local_68 = (byte *)(iVar7 + local_5c);
          local_64 = (byte *)(local_50 + iVar7);
          do {
            uVar5 = (uint)*local_68;
            iVar14 = *pbVar2 - uVar5;
            if (iVar14 < 0) {
              iVar14 = -iVar14;
            }
            iVar19 = *local_64 - uVar5;
            iVar11 = (uint)*local_64 - (uint)*pbVar2;
            if (iVar19 < 0) {
              iVar19 = -iVar19;
            }
            if (iVar11 < 0) {
              iVar11 = -iVar11;
            }
            if (4 < (iVar19 + iVar14 >> 1) - iVar11) {
              uVar16 = (uint)pbVar2[1];
              uVar12 = (uint)local_64[1];
              uVar20 = (uint)local_68[1];
              iVar14 = uVar16 - uVar20;
              iVar19 = uVar12 - uVar20;
              iVar11 = uVar12 - uVar16;
              if (iVar14 < 0) {
                iVar14 = -iVar14;
              }
              if (iVar19 < 0) {
                iVar19 = -iVar19;
              }
              if (iVar11 < 0) {
                iVar11 = -iVar11;
              }
              if (4 < (iVar19 + iVar14 >> 1) - iVar11) {
                uVar12 = (uint)local_68[2];
                iVar14 = pbVar2[2] - uVar12;
                iVar19 = local_64[2] - uVar12;
                if (iVar14 < 0) {
                  iVar14 = -iVar14;
                }
                iVar11 = (uint)local_64[2] - (uint)pbVar2[2];
                if (iVar19 < 0) {
                  iVar19 = -iVar19;
                }
                if (iVar11 < 0) {
                  iVar11 = -iVar11;
                }
                if (4 < (iVar19 + iVar14 >> 1) - iVar11) {
                  iVar14 = *pbVar10 - uVar5;
                  iVar19 = *pbVar18 - uVar5;
                  if (iVar14 < 0) {
                    iVar14 = -iVar14;
                  }
                  iVar11 = (uint)*pbVar18 - (uint)*pbVar10;
                  if (iVar19 < 0) {
                    iVar19 = -iVar19;
                  }
                  if (iVar11 < 0) {
                    iVar11 = -iVar11;
                  }
                  if (4 < (iVar19 + iVar14 >> 1) - iVar11) {
                    iVar14 = pbVar10[1] - uVar20;
                    iVar19 = pbVar18[1] - uVar20;
                    if (iVar14 < 0) {
                      iVar14 = -iVar14;
                    }
                    iVar11 = (uint)pbVar18[1] - (uint)pbVar10[1];
                    if (iVar19 < 0) {
                      iVar19 = -iVar19;
                    }
                    if (iVar11 < 0) {
                      iVar11 = -iVar11;
                    }
                    if (4 < (iVar19 + iVar14 >> 1) - iVar11) {
                      iVar14 = pbVar10[2] - uVar12;
                      iVar19 = pbVar18[2] - uVar12;
                      if (iVar14 < 0) {
                        iVar14 = -iVar14;
                      }
                      iVar11 = (uint)pbVar18[2] - (uint)pbVar10[2];
                      if (iVar19 < 0) {
                        iVar19 = -iVar19;
                      }
                      if (iVar11 < 0) {
                        iVar11 = -iVar11;
                      }
                      if ((4 < (iVar19 + iVar14 >> 1) - iVar11) &&
                         (local_44 = local_44 + 1, piVar17 != (int *)0x0)) {
                        iVar14 = iVar3 >> (*(uint *)(iVar9 + 0xc) & 0xff);
                        iVar19 = local_48 >> (*(uint *)(iVar9 + 0x10) & 0xff);
                        *(char *)(piVar17[8] * local_48 + *piVar17 + iVar3) =
                             (char)*(undefined4 *)(iVar9 + 0x2c);
                        *(char *)(piVar17[9] * iVar19 + piVar17[1] + iVar14) =
                             (char)*(undefined4 *)(iVar9 + 0x30);
                        *(char *)(piVar17[10] * iVar19 + piVar17[2] + iVar14) =
                             (char)*(undefined4 *)(iVar9 + 0x34);
                      }
                    }
                  }
                }
              }
            }
            iVar3 = iVar3 + 1;
            pbVar10 = pbVar10 + 1;
            pbVar18 = pbVar18 + 1;
            pbVar2 = pbVar2 + 1;
            local_68 = local_68 + 1;
            local_64 = local_64 + 1;
          } while (iVar8 != iVar3);
        }
      }
      local_60 = local_60 + iVar4;
      local_5c = local_5c + iVar4;
      local_54 = local_54 + iVar4;
      local_50 = local_50 + iVar4;
      local_48 = iVar15;
    } while (iVar15 < iVar1);
  }
  else {
LAB_0006ef6c:
    local_44 = 0;
  }
  return local_44;
}
