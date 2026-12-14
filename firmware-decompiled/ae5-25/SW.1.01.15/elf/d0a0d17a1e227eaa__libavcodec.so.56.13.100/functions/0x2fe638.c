// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_002fd3f0，操作全局量 DAT_0050b4f8、LAB_002fe6e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_002fe638
// 地址：0x2fe638
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002fe638(int param_1,char *param_2,uint param_3)

{
  bool bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint *puVar12;
  int iVar13;
  char *pcVar14;
  int iVar15;
  short *psVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint uVar21;
  int local_130;
  char *local_12c;
  int local_128;
  int *local_120;
  uint *local_11c;
  int local_114;
  int local_ec;
  undefined1 auStack_e8 [4];
  undefined4 local_e4;
  uint auStack_e0 [6];
  undefined4 local_c8;
  undefined4 local_a8;
  undefined4 local_88;
  undefined4 local_68;

  local_128 = *(int *)(param_1 + 0x10f0);
  memset(auStack_e8,0,0xc0);
  bVar1 = *(int *)(param_1 + 0x1d98) != 0;
  if (bVar1) {
    local_e4 = 1;
    auStack_e0[0] = 1;
  }
  uVar17 = (uint)bVar1;
  if (*(int *)(param_1 + 0x1d9c) != 0) {
    auStack_e0[1] = 1;
    auStack_e0[2] = 1;
  }
  if (*(int *)(param_1 + 0x1da0) != 0) {
    auStack_e0[3] = 1;
  }
  bVar1 = *(int *)(param_1 + 0x1da4) != 0;
  if (bVar1) {
    local_a8 = 1;
    local_c8 = 1;
  }
  uVar4 = (uint)bVar1;
  if (*(int *)(param_1 + 0x1db4) != 0) {
    local_68 = 1;
    local_88 = 1;
  }
  local_11c = auStack_e0;
  piVar7 = (int *)(param_1 + 0x1c08);
  iVar8 = *(int *)(param_1 + 0x2e0);
  uVar2 = *(undefined2 *)(&DAT_0050b4f8 + *(int *)(param_1 + 0x788) * 2);
  local_114 = 9;
  uVar20 = uVar17;
  uVar21 = uVar4;
  local_12c = param_2;
LAB_002fe6e0:
  iVar10 = local_128;
  puVar12 = local_11c;
  pcVar14 = local_12c;
  do {
    piVar6 = (int *)((4 - iVar8) + iVar10);
    if (uVar17 == 0 && uVar4 == 0) {
      iVar9 = 0xb;
    }
    else {
      iVar9 = *(int *)(&DAT_0050b538 + *pcVar14 * 4);
      if (uVar17 == 0) {
        if (iVar9 == 0) {
          iVar9 = 1;
        }
        else if (iVar9 == 2) {
          iVar9 = 9;
        }
        else if (uVar21 == 0) {
          if (iVar9 == 3) {
            iVar9 = 0xc;
          }
          else {
            if (iVar9 != 8) goto LAB_002fe734;
            iVar9 = 0xd;
          }
        }
      }
      else {
        if (uVar4 == 0) {
          if (iVar9 == 1) {
            iVar9 = 0;
          }
          else if (iVar9 == 2) {
            iVar9 = 10;
          }
          else {
            if (iVar9 == 3) goto LAB_002fe7f8;
            if (uVar21 == 0) goto LAB_002fe854;
          }
        }
        else if (uVar21 == 0) {
          if (iVar9 == 3) {
LAB_002fe7f8:
            iVar9 = 0xc;
          }
          else {
LAB_002fe854:
            if (iVar9 == 8) {
              iVar9 = 0xd;
            }
            else {
LAB_002fe734:
              if (iVar9 == 7) {
                iVar9 = 0xe;
              }
            }
          }
        }
        if (uVar20 == 0 && uVar17 != 0) {
          piVar6 = &local_ec;
          local_ec = (uint)*(byte *)(iVar10 + (3 - iVar8)) * 0x1010101;
        }
      }
    }
    (**(code **)(param_1 + (iVar9 + 0x706) * 4))(iVar10,piVar6);
    puVar12[7] = 1;
    if ((param_3 & 1) != 0) {
      psVar16 = *(short **)(param_1 + 0x17e4);
      uVar18 = *(undefined4 *)(param_1 + 0x2e0);
      iVar8 = FUN_002fd3f0(psVar16,param_1 + 0x1704,*(undefined4 *)(param_1 + 0x1c14),
                           *(undefined4 *)(param_1 + 0x1d2c),0,uVar2,uVar2,uVar2);
      if (iVar8 == 0) {
        (**(code **)(param_1 + 0x1be4))(iVar10,uVar18,(int)*psVar16);
        *psVar16 = 0;
      }
      else {
        (**(code **)(param_1 + 0x1be0))(iVar10,uVar18,psVar16);
      }
    }
    iVar10 = iVar10 + 4;
    param_3 = (int)param_3 >> 1;
    pcVar14 = pcVar14 + 1;
    if (iVar10 == local_128 + 0x10) break;
    uVar17 = *puVar12;
    iVar8 = *(int *)(param_1 + 0x2e0);
    uVar4 = puVar12[7];
    uVar21 = puVar12[0xf];
    uVar20 = puVar12[1];
    puVar12 = puVar12 + 1;
  } while( true );
  iVar8 = *(int *)(param_1 + 0x2e0);
  iVar10 = *piVar7;
  local_128 = local_128 + iVar8 * 4;
  local_12c = local_12c + iVar10;
  if (local_114 == 0x21) goto LAB_002fe862;
  local_114 = local_114 + 8;
  uVar17 = local_11c[7];
  uVar4 = local_11c[0xe];
  uVar21 = local_11c[0x16];
  local_11c = local_11c + 8;
  uVar20 = *local_11c;
  goto LAB_002fe6e0;
LAB_002fe862:
  iVar9 = *(int *)(param_1 + 0x2e4);
  uVar2 = *(undefined2 *)
           (&DAT_0050b4f8 + (uint)(byte)(&DAT_0050b55c)[*(int *)(param_1 + 0x788)] * 2);
  uVar3 = *(undefined2 *)
           (&DAT_0050b4f8 + (uint)(byte)(&DAT_0050b57c)[*(int *)(param_1 + 0x788)] * 2);
  iVar8 = iVar10;
  local_120 = (int *)(param_1 + 0x10f4);
LAB_002fe8cc:
  uVar17 = 0;
  local_130 = *local_120;
  *(undefined4 *)(param_1 + 0x1da8) = 0;
  *(undefined4 *)(param_1 + 0x1dac) = 0;
  *(undefined4 *)(param_1 + 0x1db8) = 0;
  *(undefined4 *)(param_1 + 0x1dbc) = 0;
  puVar19 = (undefined4 *)(param_1 + 0x1da8);
LAB_002fe8ee:
  iVar15 = 1;
  puVar11 = puVar19;
  iVar13 = local_130;
  uVar4 = param_3;
  do {
    iVar5 = puVar11[-4];
    piVar6 = (int *)((4 - iVar9) + iVar13);
    param_3 = (int)uVar4 >> 1;
    if (iVar5 == 0 && puVar11[-1] == 0) {
      iVar8 = 0xb;
LAB_002fe97c:
      (**(code **)(param_1 + (iVar8 + 0x706) * 4))(iVar13,piVar6);
      *puVar11 = 1;
      if ((uVar4 & 1) != 0) {
LAB_002fe994:
        psVar16 = *(short **)(param_1 + 0x17e4);
        uVar18 = *(undefined4 *)(param_1 + 0x2e4);
        iVar8 = FUN_002fd3f0(psVar16,param_1 + 0x1704,*(undefined4 *)(param_1 + 0x1c14),
                             *(undefined4 *)(param_1 + 0x1d30),1,uVar3,uVar2,uVar2);
        if (iVar8 == 0) {
          (**(code **)(param_1 + 0x1be4))(iVar13,uVar18,(int)*psVar16);
          *psVar16 = 0;
        }
        else {
          (**(code **)(param_1 + 0x1be0))(iVar13,uVar18,psVar16);
        }
      }
      if (iVar15 == 2) break;
    }
    else {
      uVar20 = uVar17 | iVar15 - 1U;
      iVar8 = *(int *)(&DAT_0050b538 +
                      local_12c[(iVar8 * uVar17 + (iVar15 - 1U)) * 2 + iVar10 * -4] * 4);
      if (iVar5 != 0) {
        if (puVar11[-1] == 0) {
          if (iVar8 == 1) {
            iVar8 = 0;
          }
          else if (iVar8 == 2) {
            iVar8 = 10;
          }
          else {
            if (iVar8 == 3) goto LAB_002fea4a;
            if (uVar20 == 1) goto LAB_002fea8e;
          }
        }
        else if (uVar20 == 1) {
          if (iVar8 == 3) {
LAB_002fea4a:
            iVar8 = 0xc;
          }
          else {
LAB_002fea8e:
            if (iVar8 == 8) {
              iVar8 = 0xd;
            }
            else {
LAB_002fe950:
              if (iVar8 == 7) {
                iVar8 = 0xe;
              }
            }
          }
        }
        if (puVar11[-3] == 0 && iVar5 != 0) {
          piVar6 = &local_ec;
          local_ec = (uint)*(byte *)(iVar13 + (3 - iVar9)) * 0x1010101;
        }
        goto LAB_002fe97c;
      }
      if (iVar8 == 0) {
        iVar8 = 1;
        goto LAB_002fe97c;
      }
      if (iVar8 == 2) {
        iVar8 = 9;
        goto LAB_002fe97c;
      }
      if (uVar20 == 1) {
        if (iVar8 == 3) {
          iVar8 = 0xc;
        }
        else {
          if (iVar8 != 8) goto LAB_002fe950;
          iVar8 = 0xd;
        }
        goto LAB_002fe97c;
      }
      (**(code **)(param_1 + (iVar8 + 0x706) * 4))(iVar13,piVar6);
      *puVar11 = 1;
      if ((uVar4 & 1) != 0) goto LAB_002fe994;
    }
    puVar11 = puVar11 + 1;
    iVar9 = *(int *)(param_1 + 0x2e4);
    iVar13 = iVar13 + 4;
    iVar15 = iVar15 + 1;
    iVar8 = *piVar7;
    uVar4 = param_3;
  } while( true );
  iVar9 = *(int *)(param_1 + 0x2e4);
  puVar19 = puVar19 + 4;
  if (uVar17 != 0) goto LAB_002fea4e;
  uVar17 = 1;
  local_130 = local_130 + iVar9 * 4;
  iVar8 = *piVar7;
  goto LAB_002fe8ee;
LAB_002fea4e:
  if ((int *)(param_1 + 0x10fc) == local_120 + 1) {
    return;
  }
  iVar8 = *piVar7;
  local_120 = local_120 + 1;
  goto LAB_002fe8cc;
}
