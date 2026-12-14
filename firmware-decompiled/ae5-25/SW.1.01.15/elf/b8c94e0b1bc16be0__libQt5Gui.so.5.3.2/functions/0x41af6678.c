// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41af53a2、FUN_41af537c、FUN_41af791c、FUN_41af78a6、memset，操作全局量 LAB_41af66f4、DAT_41bc8e60，根据条件分支处理，包含循环遍历。
// 名称：FUN_41af6678
// 地址：0x41af6678
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af6678(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  byte *pbVar13;
  int *piVar14;
  int *piVar15;
  byte *pbVar16;
  byte *pbVar17;
  int iVar18;
  uint *puVar19;
  int iVar20;
  byte *pbVar21;
  uint *puVar22;
  uint uVar23;
  uint *puVar24;
  uint *puVar25;
  bool bVar26;
  int local_150;
  undefined4 local_12c;
  byte local_128 [260];

  iVar9 = param_1 + 0x18;
  local_12c = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 **)(param_1 + 0x18) = &QArrayData::shared_null;
  FUN_41af53a2(local_128,iVar9);
  FUN_41af537c(local_128);
  FUN_41af537c(&local_12c);
  local_128[0] = 0xff;
  local_128[1] = 0xff;
  local_128[2] = 0xff;
  local_128[3] = 0xff;
  FUN_41af791c(iVar9,local_128);
  local_128[0] = 0;
  local_128[1] = 0;
  local_128[2] = 0;
  local_128[3] = 0xff;
  FUN_41af791c(iVar9,local_128);
  if (param_4 == 0) {
    param_3 = param_3 & 0x30;
    if (param_3 == 0x20) {
      param_3 = 0;
      goto LAB_41af66f4;
    }
    bVar26 = param_3 == 0x10;
    if (!bVar26) {
      param_3 = 2;
    }
  }
  else {
    param_3 = param_3 & 0xc;
    if (param_3 == 8) {
      param_3 = 2;
      goto LAB_41af66f4;
    }
    bVar26 = param_3 == 4;
    if (!bVar26) {
      param_3 = 0;
    }
  }
  if (bVar26) {
    param_3 = 1;
  }
LAB_41af66f4:
  iVar18 = *(int *)(param_2 + 0xc);
  iVar10 = *(int *)(param_2 + 4);
  iVar9 = *(int *)(param_2 + 8);
  if (iVar18 == 8) {
    iVar12 = *(int *)(param_2 + 0x18);
    iVar20 = *(int *)(iVar12 + 4);
    if (param_4 == 0) {
      for (iVar6 = 0; iVar6 < iVar20; iVar6 = iVar6 + 1) {
        bVar1 = FUN_41af78a6(*(undefined4 *)(iVar12 + iVar6 * 4 + *(int *)(iVar12 + 0xc)));
        local_128[iVar6] = bVar1;
      }
    }
    else {
      for (iVar6 = 0; iVar6 < iVar20; iVar6 = iVar6 + 1) {
        local_128[iVar6] =
             ~(byte)((uint)*(undefined4 *)(iVar12 + iVar6 * 4 + *(int *)(iVar12 + 0xc)) >> 0x18);
      }
    }
  }
  iVar12 = *(int *)(param_1 + 0x24);
  pbVar13 = *(byte **)(param_1 + 0x1c);
  iVar6 = *(int *)(param_2 + 0x1c);
  iVar20 = *(int *)(param_2 + 0x24);
  if (param_3 == 1) {
    memset(pbVar13,0,*(size_t *)(param_1 + 0x10));
    if (iVar18 == 0x20) {
      puVar3 = (uint *)(iVar6 + iVar10 * 4);
      for (uVar2 = 0; (int)uVar2 < iVar9; uVar2 = uVar2 + 1) {
        if (param_4 == 0) {
          uVar23 = 7;
          uVar8 = 0;
          puVar19 = puVar3 + -iVar10;
          pbVar21 = pbVar13;
          while (puVar19 < puVar3) {
            uVar4 = FUN_41af78a6(*puVar19);
            if (uVar4 < (uint)(&DAT_41bc8e60)[(uVar2 & 0xf) + (uVar8 & 0xf) * 0x10]) {
              *pbVar21 = (byte)(1 << (uVar23 & 0xff)) | *pbVar21;
            }
            if (uVar23 == 0) {
              pbVar21 = pbVar21 + 1;
              uVar23 = 7;
            }
            else {
              uVar23 = uVar23 - 1;
            }
            uVar8 = uVar8 + 1;
            puVar19 = puVar19 + 1;
          }
        }
        else {
          uVar23 = 7;
          pbVar21 = pbVar13;
          uVar8 = 0;
          puVar19 = puVar3 + -iVar10;
          while (puVar19 < puVar3) {
            if ((uint)(&DAT_41bc8e60)[(uVar2 & 0xf) + (uVar8 & 0xf) * 0x10] <= *puVar19 >> 0x18) {
              *pbVar21 = *pbVar21 | (byte)(1 << (uVar23 & 0xff));
            }
            if (uVar23 == 0) {
              pbVar21 = pbVar21 + 1;
              uVar23 = 7;
            }
            else {
              uVar23 = uVar23 - 1;
            }
            uVar8 = uVar8 + 1;
            puVar19 = puVar19 + 1;
          }
        }
        pbVar13 = pbVar13 + iVar12;
        puVar3 = (uint *)((int)puVar3 + iVar20);
      }
    }
    else {
      iVar18 = -iVar6;
      pbVar21 = (byte *)(iVar6 + iVar10);
      for (uVar2 = 0; (int)uVar2 < iVar9; uVar2 = uVar2 + 1) {
        uVar8 = 7;
        pbVar16 = pbVar13;
        pbVar5 = pbVar21 + -iVar10;
        while (pbVar5 < pbVar21) {
          if ((uint)local_128[*pbVar5] <
              (uint)(&DAT_41bc8e60)[(uVar2 & 0xf) + ((uint)(pbVar5 + iVar18) & 0xf) * 0x10]) {
            *pbVar16 = *pbVar16 | (byte)(1 << (uVar8 & 0xff));
          }
          if (uVar8 == 0) {
            pbVar16 = pbVar16 + 1;
            uVar8 = 7;
            pbVar5 = pbVar5 + 1;
          }
          else {
            uVar8 = uVar8 - 1;
            pbVar5 = pbVar5 + 1;
          }
        }
        pbVar13 = pbVar13 + iVar12;
        iVar18 = iVar18 - iVar20;
        pbVar21 = pbVar21 + iVar20;
      }
    }
  }
  else if (param_3 == 2) {
    if ((uint)(iVar10 * 2) < 0x20000000 && iVar10 * -2 != -0x1fffffff) {
      uVar2 = iVar10 << 3;
    }
    else {
      uVar2 = 0xffffffff;
    }
    puVar3 = operator_new__(uVar2);
    iVar12 = iVar10 + 7;
    if (iVar12 < 0) {
      iVar12 = iVar10 + 0xe;
    }
    pbVar13 = *(byte **)(param_2 + 0x1c);
    iVar20 = iVar18;
    if (iVar18 < 0) {
      iVar20 = iVar18 + 7;
    }
    iVar20 = iVar10 * (iVar20 >> 3);
    pbVar21 = pbVar13 + iVar20;
    puVar19 = puVar3 + iVar10;
    if (iVar18 == 8) {
      puVar7 = puVar19;
      for (; pbVar13 < pbVar21; pbVar13 = pbVar13 + 1) {
        *puVar7 = (uint)local_128[*pbVar13];
        puVar7 = puVar7 + 1;
      }
    }
    else if (param_4 == 0) {
      puVar7 = puVar19;
      for (; pbVar13 < pbVar21; pbVar13 = pbVar13 + 4) {
        uVar2 = FUN_41af78a6(*(undefined4 *)pbVar13);
        *puVar7 = uVar2;
        puVar7 = puVar7 + 1;
      }
    }
    else {
      puVar7 = puVar19;
      for (; pbVar13 < pbVar21; pbVar13 = pbVar13 + 4) {
        *puVar7 = 0xff - pbVar13[3];
        puVar7 = puVar7 + 1;
      }
    }
    local_150 = 0;
    puVar7 = puVar3;
    while (puVar22 = puVar7, local_150 < iVar9) {
      if (local_150 < iVar9 + -1) {
        pbVar13 = (byte *)(*(int *)(param_2 + 0x24) * (local_150 + 1) + *(int *)(param_2 + 0x1c));
        pbVar21 = pbVar13 + iVar20;
        if (iVar18 == 8) {
          puVar7 = puVar22;
          for (; pbVar13 < pbVar21; pbVar13 = pbVar13 + 1) {
            *puVar7 = (uint)local_128[*pbVar13];
            puVar7 = puVar7 + 1;
          }
        }
        else if (param_4 == 0) {
          puVar7 = puVar22;
          for (; pbVar13 < pbVar21; pbVar13 = pbVar13 + 4) {
            uVar2 = FUN_41af78a6(*(undefined4 *)pbVar13);
            *puVar7 = uVar2;
            puVar7 = puVar7 + 1;
          }
        }
        else {
          puVar7 = puVar22;
          for (; pbVar13 < pbVar21; pbVar13 = pbVar13 + 4) {
            *puVar7 = 0xff - pbVar13[3];
            puVar7 = puVar7 + 1;
          }
        }
      }
      pbVar13 = (byte *)(*(int *)(param_1 + 0x24) * local_150 + *(int *)(param_1 + 0x1c));
      memset(pbVar13,0,iVar12 >> 3);
      uVar2 = 7;
      puVar7 = puVar22;
      puVar24 = puVar19;
      for (iVar6 = 1; iVar6 <= iVar10; iVar6 = iVar6 + 1) {
        puVar25 = puVar24 + 1;
        uVar8 = *puVar24;
        if ((int)uVar8 < 0x80) {
          *pbVar13 = *pbVar13 | (byte)(1 << (uVar2 & 0xff));
        }
        else {
          uVar8 = uVar8 - 0xff;
        }
        if (uVar2 == 0) {
          pbVar13 = pbVar13 + 1;
          uVar2 = 7;
        }
        else {
          uVar2 = uVar2 - 1;
        }
        if (iVar6 < iVar10) {
          *puVar25 = *puVar25 + ((int)(uVar8 * 7) >> 4);
        }
        if (local_150 < iVar9 + -1) {
          *puVar7 = *puVar7 + ((int)(uVar8 * 5) >> 4);
          if (iVar6 != 1) {
            puVar7[-1] = puVar7[-1] + ((int)(uVar8 * 3) >> 4);
          }
          if (iVar6 < iVar10) {
            puVar7[1] = puVar7[1] + ((int)uVar8 >> 4);
          }
        }
        puVar7 = puVar7 + 1;
        puVar24 = puVar25;
      }
      puVar7 = puVar19;
      puVar19 = puVar22;
      local_150 = local_150 + 1;
    }
    operator_delete__(puVar3);
  }
  else {
    memset(pbVar13,0,*(size_t *)(param_1 + 0x10));
    if (iVar18 == 0x20) {
      piVar11 = (int *)(iVar6 + iVar10 * 4);
      iVar18 = 0;
LAB_41af6b22:
      piVar14 = piVar11 + -iVar10;
      if (iVar18 < iVar9) {
        if (param_4 != 0) {
          pbVar21 = pbVar13;
          do {
            uVar2 = 7;
            piVar15 = piVar14;
            while( true ) {
              if (piVar11 <= piVar15) goto LAB_41af6b90;
              piVar14 = piVar15 + 1;
              if (*piVar15 < 0) {
                *pbVar21 = *pbVar21 | (byte)(1 << (uVar2 & 0xff));
              }
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
              piVar15 = piVar14;
            }
            pbVar21 = pbVar21 + 1;
          } while( true );
        }
        pbVar21 = pbVar13;
        do {
          uVar2 = 7;
          piVar15 = piVar14;
          while( true ) {
            if (piVar11 <= piVar15) goto LAB_41af6b90;
            piVar14 = piVar15 + 1;
            iVar6 = FUN_41af78a6(*piVar15);
            if (iVar6 < 0x80) {
              *pbVar21 = (byte)(1 << (uVar2 & 0xff)) | *pbVar21;
            }
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
            piVar15 = piVar14;
          }
          pbVar21 = pbVar21 + 1;
        } while( true );
      }
      goto LAB_41af6948;
    }
    if (iVar18 == 8) {
      pbVar21 = (byte *)(iVar6 + iVar10);
      iVar18 = 0;
LAB_41af6bb0:
      pbVar16 = pbVar21 + -iVar10;
      if (iVar18 < iVar9) {
        pbVar5 = pbVar13;
        do {
          uVar2 = 7;
          pbVar17 = pbVar16;
          while( true ) {
            if (pbVar21 <= pbVar17) {
              iVar18 = iVar18 + 1;
              pbVar13 = pbVar13 + iVar12;
              pbVar21 = pbVar21 + iVar20;
              goto LAB_41af6bb0;
            }
            pbVar16 = pbVar17 + 1;
            if (-1 < (char)local_128[*pbVar17]) {
              *pbVar5 = *pbVar5 | (byte)(1 << (uVar2 & 0xff));
            }
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
            pbVar17 = pbVar16;
          }
          pbVar5 = pbVar5 + 1;
        } while( true );
      }
    }
  }
LAB_41af6948:
  if (*(int *)(param_1 + 0x20) == 2) {
    iVar10 = 0;
    iVar9 = *(int *)(param_1 + 0xc) * (*(int *)(param_1 + 4) + 7);
    if (iVar9 < 0) {
      iVar9 = iVar9 + 7;
    }
    iVar9 = iVar9 >> 3;
    pbVar13 = *(byte **)(param_1 + 0x1c);
    iVar18 = *(int *)(param_1 + 0x24) - iVar9;
    if (-1 < iVar9) {
      iVar18 = iVar18 + iVar9;
    }
    for (; iVar10 < *(int *)(param_1 + 8); iVar10 = iVar10 + 1) {
      for (pbVar21 = pbVar13; (int)pbVar21 - (int)pbVar13 < iVar9; pbVar21 = pbVar21 + 1) {
        *pbVar21 = (&DAT_41bc8d4c)[*pbVar21];
      }
      pbVar13 = pbVar13 + iVar18;
    }
  }
  return;
LAB_41af6b90:
  iVar18 = iVar18 + 1;
  pbVar13 = pbVar13 + iVar12;
  piVar11 = (int *)((int)piVar11 + iVar20);
  goto LAB_41af6b22;
}
