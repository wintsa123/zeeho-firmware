// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_003608a8、LAB_00360a28，根据条件分支处理，读写参数对象字段，使用常量 0x2d0、0x430、0x10b8。
// 名称：FUN_003607f8
// 地址：0x3607f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003607f8(int param_1,uint param_2,short param_3,short param_4,int param_5,short param_6,
                 short param_7,undefined4 param_8,int param_9)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint local_5c;
  int local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  int local_3c;

  iVar3 = *(int *)(param_1 + 0x2d0);
  iVar7 = *(int *)(param_1 + (param_2 + 0x430) * 4);
  if (*(int *)(param_1 + 0x10b8) != 0) {
    iVar10 = *(int *)(param_1 + 0x660);
    iVar8 = iVar7 * 4;
    iVar6 = *(int *)(param_1 + 0x664);
    *(undefined2 *)(iVar10 + iVar7 * 4) = 0;
    *(undefined4 *)(param_1 + (param_2 + 0x1ba) * 8) = 0;
    *(undefined2 *)(iVar10 + iVar8 + 2) = 0;
    *(undefined4 *)(param_1 + param_2 * 8 + 0xdd4) = 0;
    *(undefined2 *)(iVar6 + iVar7 * 4) = 0;
    *(undefined2 *)(iVar6 + iVar8 + 2) = 0;
    if (param_5 == 1) {
      iVar8 = iVar8 + 4;
      iVar3 = iVar3 + iVar7;
      iVar5 = *(int *)(param_1 + 0x2da0);
      iVar16 = *(int *)(param_1 + 0x10ac);
      iVar13 = iVar3 * 4;
      iVar7 = iVar13 + 4;
      *(undefined2 *)(iVar10 + iVar8) = 0;
      *(undefined2 *)(iVar10 + iVar8 + 2) = 0;
      *(undefined2 *)(iVar10 + iVar3 * 4) = 0;
      *(undefined2 *)(iVar10 + iVar13 + 2) = 0;
      *(undefined2 *)(iVar10 + iVar7) = 0;
      *(undefined2 *)(iVar10 + iVar7 + 2) = 0;
      *(undefined2 *)(iVar5 + iVar16 * 4 + 2) = 0;
      *(undefined2 *)(iVar5 + iVar16 * 4) = 0;
      *(undefined2 *)(iVar6 + iVar8) = 0;
      *(undefined2 *)(iVar6 + iVar8 + 2) = 0;
      *(undefined2 *)(iVar6 + iVar3 * 4) = 0;
      *(undefined2 *)(iVar13 + iVar6 + 2) = 0;
      *(undefined2 *)(iVar6 + iVar7) = 0;
      *(undefined2 *)(iVar6 + iVar7 + 2) = 0;
      return;
    }
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x10ac);
  if (param_2 < 2) {
    iVar6 = 1;
  }
  else {
    iVar6 = -1;
  }
  if ((uVar4 == 0) && ((param_2 & 0xfffffffd) != 1)) {
    iVar8 = *(int *)(param_1 + 0x2cd8);
    uVar14 = 2;
    uVar15 = 1;
    iVar6 = *(int *)(param_1 + (param_9 + 0x198) * 4);
    cVar11 = *(char *)(iVar8 + iVar7);
    local_5c = 0;
    local_48 = uVar4;
    local_44 = uVar4;
    if (1 < param_2) goto LAB_003608a8;
LAB_00360a28:
    uVar14 = uVar15;
    local_4c = *(int *)(param_1 + 0x16e0);
    if (local_4c == 0) {
      iVar10 = uVar4 - *(int *)(param_1 + 0x2cc);
      if (*(char *)(*(int *)(param_1 + 0x2d98) + iVar10) == '\0') {
        iVar13 = *(int *)(param_1 + ((param_2 | 2) + 0x430) * 4) + iVar3 * -2;
        if (*(char *)(iVar8 + iVar13) == '\0') {
          uVar15 = (uint)*(short *)(iVar6 + iVar13 * 4);
          local_3c = (int)*(short *)(iVar6 + iVar13 * 4 + 2);
          local_40 = 1;
        }
        else if (cVar11 == '\0') {
          local_40 = 1;
          iVar5 = *(int *)(param_1 + ((param_2 & 0xfffffffd) + 0x430) * 4) + iVar3 * -2;
          uVar15 = (int)*(short *)(iVar6 + iVar5 * 4) + (int)*(short *)(iVar6 + iVar13 * 4) + 1 >> 1
          ;
          local_3c = (int)*(short *)(iVar6 + iVar5 * 4 + 2) +
                     (int)*(short *)(iVar6 + iVar13 * 4 + 2) + 1 >> 1;
        }
        else {
          local_40 = 1;
          iVar13 = *(int *)(param_1 + ((param_2 & 3) + 0x430) * 4) + iVar3 * -2;
          uVar15 = (uint)*(short *)(iVar6 + iVar13 * 4);
          local_3c = (int)*(short *)(iVar6 + iVar13 * 4 + 2);
        }
      }
      else {
        uVar15 = 0;
        local_40 = 0;
        local_3c = 0;
        uVar14 = local_5c;
      }
      if ((*(int *)(param_1 + 0x2c4) < 2) ||
         (iVar10 = *(int *)(param_1 + 0x2d98) + iVar10, *(char *)(iVar10 + 1) != '\0')) {
        uVar9 = 0;
        uVar17 = 0;
        bVar1 = false;
LAB_00360b6c:
        if (uVar4 == 0) {
          local_4c = 0;
          uVar4 = uVar9;
          goto LAB_003608ea;
        }
LAB_00360b76:
        if (cVar11 != '\0') goto LAB_00360910;
        goto LAB_00360b80;
      }
      iVar13 = *(int *)(param_1 + 0x10c8) + iVar3 * -2;
      if (*(char *)(iVar8 + iVar13 + 2) == '\0') {
        uVar17 = (uint)*(short *)(iVar6 + (iVar13 + 2) * 4);
        uVar9 = (uint)*(short *)(iVar6 + (iVar13 + 2) * 4 + 2);
      }
      else if (cVar11 == '\0') {
        iVar5 = *(int *)(param_1 + 0x10c0) + iVar3 * -2 + 2;
        uVar17 = (int)*(short *)(iVar6 + iVar5 * 4) + *(short *)(iVar6 + (iVar13 + 2) * 4) + 1 >> 1;
        uVar9 = (int)*(short *)(iVar6 + iVar5 * 4 + 2) +
                *(short *)(iVar6 + (iVar13 + 2) * 4 + 2) + 1 >> 1;
      }
      else {
        iVar13 = *(int *)(param_1 + ((param_2 & 2) + 0x430) * 4) + iVar3 * -2 + 2;
        uVar17 = (uint)*(short *)(iVar6 + iVar13 * 4);
        uVar9 = (uint)*(short *)(iVar6 + iVar13 * 4 + 2);
      }
      if (uVar4 != *(int *)(param_1 + 0x2c4) - 1U) {
        uVar14 = uVar14 + 1;
        bVar1 = true;
        goto LAB_00360b6c;
      }
      bVar1 = false;
      if (*(char *)(iVar10 + -1) == '\0') {
        iVar10 = *(int *)(param_1 + 0x10cc) + iVar3 * -2;
        if (*(char *)(iVar8 + iVar10 + -2) == '\0') {
          uVar14 = uVar14 + 1;
          bVar1 = true;
          uVar17 = (uint)*(short *)(iVar6 + (iVar10 + 0x3ffffffe) * 4);
          uVar9 = (uint)*(short *)(iVar6 + (iVar10 + 0x3ffffffe) * 4 + 2);
          goto LAB_00360ee4;
        }
        if (cVar11 == '\0') {
          uVar14 = uVar14 + 1;
          iVar8 = *(int *)(param_1 + 0x10c4) + iVar3 * -2 + 0x3ffffffe;
          uVar17 = (int)*(short *)(iVar6 + iVar8 * 4) +
                   *(short *)(iVar6 + (iVar10 + 0x3ffffffe) * 4) + 1 >> 1;
          uVar9 = (int)*(short *)(iVar6 + iVar8 * 4 + 2) +
                  *(short *)(iVar6 + (iVar10 + 0x3ffffffe) * 4 + 2) + 1 >> 1;
          goto LAB_00360b8a;
        }
        uVar14 = uVar14 + 1;
        bVar1 = true;
        iVar8 = *(int *)(param_1 + ((param_2 | 1) + 0x430) * 4) + iVar3 * -2 + 0x3ffffffe;
        uVar17 = (uint)*(short *)(iVar6 + iVar8 * 4);
        uVar9 = (uint)*(short *)(iVar6 + iVar8 * 4 + 2);
        goto LAB_00360910;
      }
LAB_00360ee4:
      if (cVar11 != '\0') goto LAB_00360910;
      goto LAB_00360b8a;
    }
    if (uVar4 == 0) {
      local_3c = 0;
      bVar1 = false;
      local_40 = 0;
      uVar15 = uVar4;
      uVar14 = local_5c;
      uVar17 = uVar4;
LAB_003608ea:
      if ((param_2 & 0xfffffffd) != 1) {
        local_48 = 0;
        local_44 = 0;
      }
      uVar9 = uVar4;
      if (local_4c == 0) goto LAB_00360b76;
    }
    else {
      uVar17 = 0;
      uVar15 = 0;
      bVar1 = false;
      local_3c = 0;
      local_40 = 0;
      uVar9 = 0;
      uVar14 = local_5c;
    }
    if (cVar11 == '\0') goto LAB_00360c78;
    uVar9 = 0;
    uVar17 = 0;
    local_3c = 0;
    uVar15 = 0;
LAB_00360910:
    uVar4 = 0;
    if (local_5c != 0) {
      uVar4 = (local_48 & 7) >> 2;
    }
    if (local_40 == 0) {
      uVar12 = 0;
      uVar2 = uVar4;
    }
    else {
      uVar12 = -((local_3c << 0x1d) >> 0x1f);
      uVar2 = uVar4 + uVar12;
    }
    if (bVar1) {
      uVar2 = uVar2 - ((int)(uVar9 << 0x1d) >> 0x1f);
    }
    iVar8 = uVar14 - uVar2;
    if (uVar14 == 3) {
      if (uVar2 == 3 || iVar8 == 3) {
        if ((int)uVar15 < (int)local_44) {
          if (((int)uVar15 < (int)uVar17) && (uVar15 = local_44, (int)uVar17 <= (int)local_44)) {
            uVar15 = uVar17;
          }
        }
        else if (((int)uVar17 < (int)uVar15) && (uVar15 = local_44, (int)local_44 < (int)uVar17)) {
          uVar15 = uVar17;
        }
        local_44._0_2_ = (short)uVar15;
        if (local_3c < (int)local_48) {
          if (local_3c < (int)uVar9) {
            if ((int)local_48 <= (int)uVar9) {
              uVar9 = local_48;
            }
            local_48._0_2_ = (short)uVar9;
            goto LAB_00360958;
          }
        }
        else if ((int)uVar9 < local_3c) {
          if ((int)uVar9 < (int)local_48) {
            uVar9 = local_48;
          }
          local_48._0_2_ = (short)uVar9;
          goto LAB_00360958;
        }
      }
      else {
        if (iVar8 < (int)uVar2) goto joined_r0x00360e52;
        if (uVar4 == 0) goto LAB_00360dc8;
      }
      goto LAB_00360d52;
    }
    if (uVar14 == 2) {
      if (iVar8 < (int)uVar2) {
        uVar4 = local_5c & uVar4;
joined_r0x00360e52:
        if (uVar4 != 0) goto LAB_00360dc8;
      }
      else {
        if (((uVar4 ^ 1) & local_5c) != 0) goto LAB_00360dc8;
        local_40 = (uVar12 ^ 1) & local_40;
joined_r0x00360d50:
        if (local_40 == 0) goto LAB_00360dae;
      }
LAB_00360d52:
      local_44._0_2_ = (short)uVar15;
      local_48._0_2_ = (short)local_3c;
      goto LAB_00360958;
    }
    if (uVar14 == 1) {
      if (local_5c == 0) goto joined_r0x00360d50;
      goto LAB_00360dc8;
    }
LAB_00360956:
    local_44._0_2_ = 0;
    local_48._0_2_ = (short)local_44;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x2cd8);
    cVar11 = *(char *)(iVar8 + iVar7);
    if ((cVar11 == '\0') && (*(char *)(iVar8 + iVar7 + -1) != '\0')) {
      iVar10 = iVar3 * iVar6 + iVar7 + -1;
      iVar6 = *(int *)(param_1 + (param_9 + 0x198) * 4);
      local_44 = (int)*(short *)(iVar6 + iVar10 * 4) +
                 (int)*(short *)(iVar6 + (iVar7 + 0x3fffffff) * 4) + 1 >> 1;
      local_48 = (int)*(short *)(iVar6 + (iVar7 + 0x3fffffff) * 4 + 2) +
                 (int)*(short *)(iVar6 + iVar10 * 4 + 2) + 1 >> 1;
    }
    else {
      iVar6 = *(int *)(param_1 + (param_9 + 0x198) * 4);
      local_44 = (uint)*(short *)(iVar6 + (iVar7 + 0x3fffffff) * 4);
      local_48 = (uint)*(short *)(iVar6 + (iVar7 + 0x3fffffff) * 4 + 2);
    }
    local_5c = param_2 & 1;
    if (local_5c == 0) {
      if (*(char *)(*(int *)(param_1 + 0x2d98) + uVar4 + -1) == '\0') {
        uVar14 = 3;
        uVar15 = 2;
        local_5c = 1;
      }
      else {
        uVar14 = 2;
        uVar15 = 1;
        local_48 = 0;
        local_44 = 0;
      }
    }
    else {
      uVar14 = 3;
      uVar15 = 2;
    }
    if (param_2 < 2) goto LAB_00360a28;
LAB_003608a8:
    if (cVar11 != '\0') goto LAB_00360a28;
    local_4c = *(int *)(param_1 + 0x16e0);
    uVar15 = (uint)*(short *)(iVar6 + *(int *)(param_1 + 0x10c4) * 4);
    uVar17 = (uint)*(short *)(iVar6 + *(int *)(param_1 + 0x10c0) * 4);
    local_3c = (int)*(short *)(iVar6 + *(int *)(param_1 + 0x10c4) * 4 + 2);
    uVar9 = (uint)*(short *)(iVar6 + *(int *)(param_1 + 0x10c0) * 4 + 2);
    if (uVar4 == 0) {
      bVar1 = true;
      local_40 = 1;
      uVar4 = uVar9;
      goto LAB_003608ea;
    }
    if (local_4c == 0) {
      local_40 = 1;
      goto LAB_00360b80;
    }
    local_40 = 1;
LAB_00360c78:
    if ((param_2 & 2) == 0) {
      local_3c = 0;
      uVar9 = 0;
      uVar15 = 0;
      uVar17 = 0;
    }
LAB_00360b80:
    if (*(int *)(param_1 + 0x2c4) != 1) {
LAB_00360b8a:
      if (uVar14 < 2) {
        if (uVar14 == 0) goto LAB_00360956;
        if (local_5c != 0) {
LAB_00360dc8:
          goto LAB_00360958;
        }
        if (local_40 == 0) {
LAB_00360dae:
          local_44._0_2_ = (short)uVar17;
          local_48._0_2_ = (short)uVar9;
          goto LAB_00360958;
        }
      }
      else {
        if ((int)uVar15 < (int)local_44) {
          if (((int)uVar15 < (int)uVar17) && (uVar15 = local_44, (int)uVar17 <= (int)local_44)) {
            uVar15 = uVar17;
          }
        }
        else if (((int)uVar17 < (int)uVar15) && (uVar15 = local_44, (int)local_44 < (int)uVar17)) {
          uVar15 = uVar17;
        }
        local_44._0_2_ = (short)uVar15;
        if (local_3c < (int)local_48) {
          if (local_3c < (int)uVar9) {
            if ((int)uVar9 <= (int)local_48) {
              local_48 = uVar9;
            }
            goto LAB_00360958;
          }
        }
        else if ((int)uVar9 < local_3c) {
          if ((int)local_48 < (int)uVar9) {
            local_48 = uVar9;
          }
          goto LAB_00360958;
        }
      }
    }
    local_44._0_2_ = (short)uVar15;
    local_48._0_2_ = (short)local_3c;
  }
LAB_00360958:
  param_6 = ((short)local_44 + param_3 + param_6 & param_6 * 2 - 1U) - param_6;
  iVar10 = iVar7 * 4;
  param_7 = (param_4 + param_7 + (short)local_48 & param_7 * 2 - 1U) - param_7;
  iVar8 = iVar6 + iVar10;
  iVar13 = param_1 + (param_9 * 4 + param_2) * 8;
  *(short *)(iVar6 + iVar7 * 4) = param_6;
  *(int *)(iVar13 + 0xdd0) = (int)param_6;
  *(short *)(iVar8 + 2) = param_7;
  *(int *)(iVar13 + 0xdd4) = (int)param_7;
  if (param_5 == 1) {
    *(short *)(iVar6 + iVar10 + 4) = param_6;
    iVar13 = (iVar3 + iVar7) * 4;
    iVar5 = iVar13 + 4;
    *(undefined2 *)(iVar6 + iVar10 + 4 + 2) = *(undefined2 *)(iVar8 + 2);
    *(undefined2 *)(iVar6 + (iVar3 + iVar7) * 4) = *(undefined2 *)(iVar6 + iVar7 * 4);
    *(undefined2 *)(iVar6 + iVar13 + 2) = *(undefined2 *)(iVar8 + 2);
    *(undefined2 *)(iVar6 + iVar5) = *(undefined2 *)(iVar6 + iVar7 * 4);
    *(undefined2 *)(iVar6 + iVar5 + 2) = *(undefined2 *)(iVar8 + 2);
    return;
  }
  if (param_5 == 2) {
    iVar3 = param_9 * 4 + param_2 + 1;
    *(short *)(iVar6 + iVar10 + 4) = param_6;
    *(undefined2 *)(iVar6 + iVar10 + 4 + 2) = *(undefined2 *)(iVar8 + 2);
    *(undefined4 *)(param_1 + (iVar3 + 0x1ba) * 8) = *(undefined4 *)(iVar13 + 0xdd0);
    *(undefined4 *)(param_1 + iVar3 * 8 + 0xdd4) = *(undefined4 *)(iVar13 + 0xdd4);
  }
  return;
}
