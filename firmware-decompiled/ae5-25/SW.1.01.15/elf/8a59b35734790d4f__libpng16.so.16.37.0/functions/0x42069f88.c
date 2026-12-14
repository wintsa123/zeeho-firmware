// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42068db0、FUN_42069c24，操作全局量 LAB_4206a350、LAB_4206a096，根据条件分支处理，包含循环遍历。
// 名称：FUN_42069f88
// 地址：0x42069f88
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42069f88(int param_1,int param_2)

{
  char *pcVar1;
  byte bVar2;
  byte *pbVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 unaff_r4;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  int iVar19;
  byte *pbVar20;
  char *pcVar21;
  undefined1 *puVar22;
  int iVar23;
  byte bVar24;
  byte *pbVar25;
  undefined4 unaff_lr;
  byte *local_38;

  uVar12 = *(uint *)(param_2 + 4);
  local_38 = *(byte **)(param_1 + 0x26c);
  bVar24 = *(byte *)(param_1 + 0x296);
  uVar8 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
  if (uVar12 < 0x1ffffff) {
    if ((bVar24 & 8) == 0) {
      uVar10 = 0xfffffeff;
      goto joined_r0x4206a110;
    }
    if (bVar24 != 8) {
      uVar10 = uVar12;
      if (uVar12 != 0) {
        uVar10 = 0;
        pbVar17 = local_38;
        do {
          pbVar17 = pbVar17 + 1;
          uVar14 = (uint)*pbVar17;
          if (0x7f < uVar14) {
            uVar14 = 0x100 - uVar14;
          }
          uVar10 = uVar10 + uVar14;
        } while (local_38 + uVar12 != pbVar17);
      }
      goto joined_r0x4206a110;
    }
    uVar10 = 0xfffffeff;
LAB_4206a350:
    if ((bVar24 & 0x80) != 0) {
      iVar19 = *(int *)(param_1 + 0x268);
      iVar7 = *(int *)(param_1 + 0x26c);
      pbVar25 = *(undefined1 **)(param_1 + 0x270) + 1;
      **(undefined1 **)(param_1 + 0x270) = 4;
      pbVar17 = (byte *)(iVar7 + 1);
      pbVar18 = (byte *)(iVar19 + 1);
      if (uVar8 == 0) {
        uVar14 = 0;
        pbVar3 = pbVar18;
        pbVar15 = pbVar17;
      }
      else {
        uVar14 = 0;
        pbVar3 = pbVar17;
        pbVar15 = pbVar18;
        pbVar20 = pbVar25;
        do {
          pbVar16 = pbVar3 + 1;
          bVar24 = *pbVar3 - *pbVar15;
          uVar5 = (uint)bVar24;
          *pbVar20 = bVar24;
          if ((bVar24 & 0x80) != 0) {
            uVar5 = 0x100 - uVar5;
          }
          uVar14 = uVar14 + uVar5;
          pbVar3 = pbVar16;
          pbVar15 = pbVar15 + 1;
          pbVar20 = pbVar20 + 1;
        } while (pbVar16 != (byte *)(uVar8 + 1 + iVar7));
        pbVar25 = pbVar25 + uVar8;
        pbVar3 = pbVar18 + uVar8;
        pbVar15 = pbVar17 + uVar8;
      }
      if (uVar8 < uVar12) {
        pbVar20 = pbVar3;
        do {
          uVar9 = (uint)*pbVar18;
          pbVar16 = pbVar20 + 1;
          uVar5 = *pbVar20 - uVar9;
          iVar7 = *pbVar17 - uVar9;
          iVar19 = uVar5 + iVar7;
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          if (iVar19 < 0) {
            iVar19 = -iVar19;
          }
          iVar23 = iVar7;
          if (iVar19 <= iVar7) {
            iVar23 = iVar19;
          }
          uVar11 = (uint)*pbVar17;
          if (iVar23 < (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f))) {
            if (iVar19 < iVar7) {
              uVar11 = uVar9;
            }
            else {
              uVar11 = (uint)*pbVar20;
            }
          }
          uVar11 = *pbVar15 - uVar11;
          uVar5 = uVar11 & 0xff;
          *pbVar25 = (byte)uVar11;
          if ((int)(uVar11 * 0x1000000) < 0) {
            uVar5 = 0x100 - uVar5;
          }
          uVar14 = uVar14 + uVar5;
          if (uVar10 < uVar14) goto LAB_4206a096;
          pbVar20 = pbVar16;
          pbVar17 = pbVar17 + 1;
          pbVar15 = pbVar15 + 1;
          pbVar18 = pbVar18 + 1;
          pbVar25 = pbVar25 + 1;
        } while (pbVar16 != pbVar3 + (uVar12 - uVar8));
      }
      if (uVar14 < uVar10) {
        local_38 = *(byte **)(param_1 + 0x270);
        if (*(int *)(param_1 + 0x274) != 0) {
          *(int *)(param_1 + 0x270) = *(int *)(param_1 + 0x274);
          *(byte **)(param_1 + 0x274) = local_38;
        }
      }
    }
  }
  else {
    bVar24 = bVar24 & -bVar24;
    uVar10 = 0xfffffeff;
joined_r0x4206a110:
    if (bVar24 == 0x10) {
      puVar6 = *(undefined1 **)(param_1 + 0x270);
      pbVar17 = local_38 + 1;
      pbVar18 = puVar6 + 1;
      *puVar6 = 1;
      if (uVar8 != 0) {
        pbVar3 = pbVar18;
        pbVar25 = local_38;
        do {
          pbVar25 = pbVar25 + 1;
          pbVar15 = pbVar3 + 1;
          *pbVar3 = *pbVar25;
          pbVar3 = pbVar15;
        } while (pbVar15 != puVar6 + uVar8 + 1);
        pbVar17 = pbVar17 + uVar8;
        pbVar18 = pbVar18 + uVar8;
      }
      if (uVar8 < uVar12) {
        pbVar17 = pbVar17 + -1;
        pbVar25 = pbVar18;
        do {
          pbVar17 = pbVar17 + 1;
          local_38 = local_38 + 1;
          pbVar3 = pbVar25 + 1;
          *pbVar25 = *pbVar17 - *local_38;
          pbVar25 = pbVar3;
        } while (pbVar3 != pbVar18 + (uVar12 - uVar8));
      }
    }
    else {
      if ((bVar24 & 0x10) != 0) {
        pbVar17 = *(byte **)(param_1 + 0x270);
        pbVar18 = local_38 + 1;
        pbVar25 = pbVar17 + 1;
        *pbVar17 = 1;
        if (uVar8 == 0) {
          uVar14 = uVar8;
        }
        else {
          uVar14 = 0;
          pbVar3 = local_38;
          do {
            pbVar3 = pbVar3 + 1;
            uVar5 = (uint)*pbVar3;
            pbVar17 = pbVar17 + 1;
            *pbVar17 = *pbVar3;
            if (0x7f < uVar5) {
              uVar5 = 0x100 - uVar5;
            }
            uVar14 = uVar14 + uVar5;
          } while (local_38 + uVar8 != pbVar3);
          pbVar18 = pbVar18 + uVar8;
          pbVar25 = pbVar25 + uVar8;
        }
        if (uVar8 < uVar12) {
          pbVar18 = pbVar18 + -1;
          pbVar25 = pbVar25 + -1;
          pbVar17 = local_38;
          do {
            pbVar18 = pbVar18 + 1;
            pbVar17 = pbVar17 + 1;
            bVar2 = *pbVar18 - *pbVar17;
            uVar5 = (uint)bVar2;
            pbVar25 = pbVar25 + 1;
            *pbVar25 = bVar2;
            if ((bVar2 & 0x80) != 0) {
              uVar5 = 0x100 - uVar5;
            }
            uVar14 = uVar14 + uVar5;
            if (uVar10 < uVar14) goto LAB_42069fd0;
          } while (local_38 + (uVar12 - uVar8) != pbVar17);
        }
        if (uVar14 < uVar10) {
          local_38 = *(byte **)(param_1 + 0x270);
          uVar10 = uVar14;
          if (*(int *)(param_1 + 0x274) != 0) {
            *(int *)(param_1 + 0x270) = *(int *)(param_1 + 0x274);
            *(byte **)(param_1 + 0x274) = local_38;
          }
        }
      }
LAB_42069fd0:
      if (bVar24 == 0x20) {
        puVar6 = *(undefined1 **)(param_1 + 0x270);
        pcVar13 = *(char **)(param_1 + 0x268);
        pcVar1 = *(char **)(param_1 + 0x26c);
        *puVar6 = 2;
        if (uVar12 != 0) {
          pcVar21 = puVar6 + 1;
          do {
            pcVar1 = pcVar1 + 1;
            pcVar13 = pcVar13 + 1;
            pcVar4 = pcVar21 + 1;
            *pcVar21 = *pcVar1 - *pcVar13;
            pcVar21 = pcVar4;
          } while (pcVar4 != puVar6 + uVar12 + 1);
        }
      }
      else {
        if ((bVar24 & 0x20) != 0) {
          pbVar17 = *(byte **)(param_1 + 0x270);
          pcVar13 = *(char **)(param_1 + 0x268);
          pcVar1 = *(char **)(param_1 + 0x26c);
          *pbVar17 = 2;
          if (uVar12 == 0) {
            uVar14 = uVar12;
          }
          else {
            pcVar21 = pcVar1 + uVar12;
            uVar14 = 0;
            do {
              pcVar1 = pcVar1 + 1;
              pcVar13 = pcVar13 + 1;
              bVar2 = *pcVar1 - *pcVar13;
              uVar5 = (uint)bVar2;
              pbVar17 = pbVar17 + 1;
              *pbVar17 = bVar2;
              if ((bVar2 & 0x80) != 0) {
                uVar5 = 0x100 - uVar5;
              }
              uVar14 = uVar14 + uVar5;
              if (uVar10 < uVar14) goto LAB_4206a022;
            } while (pcVar21 != pcVar1);
          }
          if (uVar14 < uVar10) {
            local_38 = *(byte **)(param_1 + 0x270);
            uVar10 = uVar14;
            if (*(int *)(param_1 + 0x274) != 0) {
              *(int *)(param_1 + 0x270) = *(int *)(param_1 + 0x274);
              *(byte **)(param_1 + 0x274) = local_38;
            }
          }
        }
LAB_4206a022:
        if (bVar24 == 0x40) {
          puVar6 = *(undefined1 **)(param_1 + 0x270);
          pbVar18 = (byte *)(*(int *)(param_1 + 0x26c) + 1);
          pbVar17 = (byte *)(*(int *)(param_1 + 0x268) + 1);
          pcVar1 = puVar6 + 1;
          *puVar6 = 3;
          if (uVar8 == 0) {
            pbVar25 = pbVar18;
          }
          else {
            pcVar13 = pcVar1;
            pbVar25 = pbVar18;
            pbVar3 = pbVar17;
            do {
              pcVar21 = pcVar13 + 1;
              *pcVar13 = *pbVar25 - (*pbVar3 >> 1);
              pcVar13 = pcVar21;
              pbVar25 = pbVar25 + 1;
              pbVar3 = pbVar3 + 1;
            } while (pcVar21 != puVar6 + uVar8 + 1);
            pbVar17 = pbVar17 + uVar8;
            pcVar1 = pcVar1 + uVar8;
            pbVar25 = pbVar18 + uVar8;
          }
          if (uVar8 < uVar12) {
            pcVar13 = pcVar1;
            do {
              pcVar21 = pcVar13 + 1;
              *pcVar13 = *pbVar25 - (char)((uint)*pbVar17 + (uint)*pbVar18 >> 1);
              pcVar13 = pcVar21;
              pbVar17 = pbVar17 + 1;
              pbVar18 = pbVar18 + 1;
              pbVar25 = pbVar25 + 1;
            } while (pcVar21 != pcVar1 + (uVar12 - uVar8));
          }
        }
        else {
          if ((bVar24 & 0x40) != 0) {
            iVar19 = *(int *)(param_1 + 0x268);
            iVar7 = *(int *)(param_1 + 0x26c);
            puVar6 = *(undefined1 **)(param_1 + 0x270) + 1;
            **(undefined1 **)(param_1 + 0x270) = 3;
            pbVar17 = (byte *)(iVar7 + 1);
            pbVar18 = (byte *)(iVar19 + 1);
            if (uVar8 == 0) {
              uVar14 = uVar8;
              pbVar25 = pbVar17;
            }
            else {
              uVar14 = 0;
              pbVar25 = pbVar17;
              pbVar3 = pbVar18;
              puVar22 = puVar6;
              do {
                pbVar15 = pbVar25 + 1;
                uVar5 = (uint)*pbVar25 - (uint)(*pbVar3 >> 1);
                uVar9 = uVar5 & 0xff;
                *puVar22 = (char)uVar5;
                if ((int)(uVar5 * 0x1000000) < 0) {
                  uVar9 = 0x100 - uVar9;
                }
                uVar14 = uVar14 + uVar9;
                pbVar25 = pbVar15;
                pbVar3 = pbVar3 + 1;
                puVar22 = puVar22 + 1;
              } while (pbVar15 != (byte *)(iVar7 + uVar8 + 1));
              pbVar18 = pbVar18 + uVar8;
              puVar6 = puVar6 + uVar8;
              pbVar25 = pbVar17 + uVar8;
            }
            if (uVar8 < uVar12) {
              pbVar3 = pbVar18;
              do {
                pbVar15 = pbVar3 + 1;
                uVar5 = (uint)*pbVar25 - ((uint)*pbVar3 + (uint)*pbVar17 >> 1);
                uVar9 = uVar5 & 0xff;
                *puVar6 = (char)uVar5;
                if ((int)(uVar5 * 0x1000000) < 0) {
                  uVar9 = 0x100 - uVar9;
                }
                uVar14 = uVar14 + uVar9;
                if (uVar10 < uVar14) goto LAB_4206a2a2;
                pbVar3 = pbVar15;
                pbVar17 = pbVar17 + 1;
                pbVar25 = pbVar25 + 1;
                puVar6 = puVar6 + 1;
              } while (pbVar15 != pbVar18 + (uVar12 - uVar8));
            }
            if (uVar14 < uVar10) {
              local_38 = *(byte **)(param_1 + 0x270);
              uVar10 = uVar14;
              if (*(int *)(param_1 + 0x274) != 0) {
                *(int *)(param_1 + 0x270) = *(int *)(param_1 + 0x274);
                *(byte **)(param_1 + 0x274) = local_38;
              }
            }
          }
LAB_4206a2a2:
          if (bVar24 != 0x80) goto LAB_4206a350;
          iVar19 = *(int *)(param_1 + 0x268);
          iVar7 = *(int *)(param_1 + 0x26c);
          pcVar1 = *(undefined1 **)(param_1 + 0x270) + 1;
          **(undefined1 **)(param_1 + 0x270) = 4;
          pbVar18 = (byte *)(iVar7 + 1);
          pbVar17 = (byte *)(iVar19 + 1);
          if (uVar8 == 0) {
            pbVar25 = pbVar17;
            pbVar3 = pbVar18;
          }
          else {
            pbVar25 = pbVar18;
            pbVar3 = pbVar17;
            pcVar13 = pcVar1;
            do {
              pbVar15 = pbVar3 + 1;
              *pcVar13 = *pbVar25 - *pbVar3;
              pbVar25 = pbVar25 + 1;
              pbVar3 = pbVar15;
              pcVar13 = pcVar13 + 1;
            } while (pbVar15 != (byte *)(uVar8 + 1 + iVar19));
            pcVar1 = pcVar1 + uVar8;
            pbVar25 = pbVar17 + uVar8;
            pbVar3 = pbVar18 + uVar8;
          }
          if (uVar8 < uVar12) {
            pbVar15 = pbVar25;
            do {
              bVar24 = *pbVar17;
              pbVar20 = pbVar15 + 1;
              uVar10 = (uint)*pbVar15 - (uint)bVar24;
              iVar7 = (uint)*pbVar18 - (uint)bVar24;
              iVar19 = uVar10 + iVar7;
              if (iVar7 < 0) {
                iVar7 = -iVar7;
              }
              if (iVar19 < 0) {
                iVar19 = -iVar19;
              }
              iVar23 = iVar7;
              if (iVar19 <= iVar7) {
                iVar23 = iVar19;
              }
              bVar2 = *pbVar18;
              if (iVar23 < (int)((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f))) {
                if (iVar19 < iVar7) {
                  bVar2 = bVar24;
                }
                else {
                  bVar2 = *pbVar15;
                }
              }
              *pcVar1 = *pbVar3 - bVar2;
              pbVar15 = pbVar20;
              pbVar17 = pbVar17 + 1;
              pbVar3 = pbVar3 + 1;
              pcVar1 = pcVar1 + 1;
              pbVar18 = pbVar18 + 1;
            } while (pbVar20 != pbVar25 + (uVar12 - uVar8));
          }
        }
      }
    }
    local_38 = *(byte **)(param_1 + 0x270);
  }
LAB_4206a096:
  FUN_42068db0(param_1,local_38,*(int *)(param_2 + 4) + 1,0);
  iVar7 = *(int *)(param_1 + 0x268);
  if (iVar7 != 0) {
    *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(param_1 + 0x26c);
    *(int *)(param_1 + 0x26c) = iVar7;
  }
  FUN_42069c24(param_1);
  uVar8 = *(int *)(param_1 + 0x2c8) + 1;
  *(uint *)(param_1 + 0x2c8) = uVar8;
  if (*(uint *)(param_1 + 0x2c4) == 0 || uVar8 < *(uint *)(param_1 + 0x2c4)) {
    return;
  }
  if (param_1 == 0) {
    return;
  }
  if (*(uint *)(param_1 + 0x250) <= *(uint *)(param_1 + 0x260)) {
    return;
  }
  FUN_42068db0(param_1,0,0,2,unaff_r4,unaff_lr);
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  if (*(code **)(param_1 + 0x2c0) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x420664ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x2c0))();
  return;
}
