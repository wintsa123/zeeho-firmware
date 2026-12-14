// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc、__errno_location、strtoul、strtol、FUN_00027210，操作全局量 DAT_0004243c、DAT_00042460，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017f50
// 地址：0x17f50
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00017f50(undefined4 *param_1,char *param_2,ulong *param_3,ulong *param_4)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  ushort **ppuVar4;
  int *piVar5;
  ulong uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  byte *pbVar11;
  ulong uVar12;
  byte *pbVar13;
  ushort *puVar14;
  int iVar15;
  int local_54;
  int local_50;
  byte *local_2c [2];

  pbVar13 = (byte *)*param_1;
  local_50 = DAT_0004243c;
  if (DAT_0004243c != 0) {
    local_50 = *(int *)(DAT_0004243c + DAT_00042460 * 4);
  }
  *param_2 = '\0';
  local_2c[0] = pbVar13;
  ppuVar4 = __ctype_b_loc();
  puVar14 = *ppuVar4;
  do {
    pbVar7 = pbVar13;
    uVar8 = (uint)*pbVar7;
    pbVar13 = pbVar7 + 1;
  } while ((int)((uint)puVar14[uVar8] << 0x12) < 0);
  if (uVar8 == 0x21) {
    *param_2 = '\x01';
    uVar8 = (uint)pbVar7[1];
    pbVar7 = pbVar13;
    if ((puVar14[uVar8] & 0x2000) != 0) {
      do {
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        pbVar7 = pbVar13;
      } while ((int)((uint)puVar14[uVar8] << 0x12) < 0);
    }
  }
  if (uVar8 != 0x7b) {
    return 0;
  }
  pbVar13 = pbVar7 + 1;
  uVar2 = puVar14[pbVar7[1]];
  while ((int)((uint)uVar2 << 0x12) < 0) {
    pbVar13 = pbVar13 + 1;
    uVar2 = puVar14[*pbVar13];
  }
  bVar3 = false;
  local_54 = 0;
LAB_00017fda:
  local_2c[0] = pbVar13;
  piVar5 = __errno_location();
  pbVar7 = pbVar13;
  do {
    bVar1 = *pbVar7;
    if (bVar1 == 0x21) {
      iVar15 = 1;
      pbVar11 = pbVar7 + 1;
      uVar2 = (*ppuVar4)[pbVar7[1]];
      pbVar7 = pbVar11;
      if (DAT_0004243c != 0) {
        bVar3 = true;
      }
      while (local_2c[0] = pbVar7, (int)((uint)uVar2 << 0x12) < 0) {
        uVar2 = (*ppuVar4)[pbVar7[1]];
        pbVar7 = pbVar7 + 1;
      }
    }
    else {
      iVar15 = 0;
    }
    *piVar5 = 0;
    uVar6 = strtoul((char *)pbVar7,(char **)local_2c,10);
    if (*piVar5 != 0) {
      return 0;
    }
    puVar14 = *ppuVar4;
    uVar8 = (uint)*local_2c[0];
    uVar2 = puVar14[uVar8];
    while ((int)((uint)uVar2 << 0x12) < 0) {
      local_2c[0] = local_2c[0] + 1;
      uVar8 = (uint)*local_2c[0];
      uVar2 = puVar14[uVar8];
    }
    if (uVar8 == 0x3a) {
      uVar2 = puVar14[local_2c[0][1]];
      local_2c[0] = local_2c[0] + 1;
      while ((int)((uint)uVar2 << 0x12) < 0) {
        local_2c[0] = local_2c[0] + 1;
        uVar2 = puVar14[*local_2c[0]];
      }
      *piVar5 = 0;
      uVar12 = strtoul((char *)local_2c[0],(char **)local_2c,10);
      if (*piVar5 != 0 || uVar12 == 0) {
        return 0;
      }
      puVar14 = *ppuVar4;
      uVar8 = (uint)*local_2c[0];
      uVar2 = puVar14[uVar8];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        local_2c[0] = local_2c[0] + 1;
        uVar8 = (uint)*local_2c[0];
        uVar2 = puVar14[uVar8];
      }
      if (uVar8 == 0x3a) {
        uVar2 = puVar14[local_2c[0][1]];
        local_2c[0] = local_2c[0] + 1;
        while ((int)((uint)uVar2 << 0x12) < 0) {
          local_2c[0] = local_2c[0] + 1;
          uVar2 = puVar14[*local_2c[0]];
        }
        *piVar5 = 0;
        uVar10 = strtol((char *)local_2c[0],(char **)local_2c,10);
        if (*piVar5 != 0) {
          return 0;
        }
        uVar2 = (*ppuVar4)[*local_2c[0]];
        while ((int)((uint)uVar2 << 0x12) < 0) {
          local_2c[0] = local_2c[0] + 1;
          uVar2 = (*ppuVar4)[*local_2c[0]];
        }
      }
      else {
        uVar10 = 1;
      }
      if (uVar12 == 1) {
        iVar9 = 0;
      }
      else {
        iVar9 = iVar15;
      }
      if (iVar9 != 0) {
        return 0;
      }
    }
    else {
      uVar10 = 1;
      uVar12 = uVar10;
    }
    if ((DAT_0004243c == 0) || (local_54 != iVar15)) {
LAB_0001803e:
      bVar1 = *local_2c[0];
    }
    else {
      if (bVar1 == 0x21) {
        iVar15 = FUN_00027210(local_50,uVar6,local_54,uVar10);
        if (iVar15 == 0) {
          return 0;
        }
        goto LAB_0001803e;
      }
      iVar15 = FUN_00026e7c(local_50,uVar6,uVar12,uVar10,0);
      if (iVar15 == 0) {
        return 0;
      }
      bVar1 = *local_2c[0];
    }
    if (bVar1 == 0x7d) break;
    if (bVar1 != 0x2c) {
      return 0;
    }
    pbVar7 = local_2c[0] + 1;
    local_2c[0] = pbVar7;
  } while( true );
  if ((!bVar3) || (local_54 != 0)) {
    puVar14 = *ppuVar4;
    uVar8 = (uint)local_2c[0][1];
    uVar2 = puVar14[uVar8];
    local_2c[0] = local_2c[0] + 1;
    while ((int)((uint)uVar2 << 0x12) < 0) {
      local_2c[0] = local_2c[0] + 1;
      uVar8 = (uint)*local_2c[0];
      uVar2 = puVar14[uVar8];
    }
    if (uVar8 == 0x3a) {
      pbVar13 = local_2c[0] + 1;
      uVar2 = puVar14[local_2c[0][1]];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        pbVar13 = pbVar13 + 1;
        uVar2 = puVar14[*pbVar13];
      }
      local_2c[0] = pbVar13;
      piVar5 = __errno_location();
      *piVar5 = 0;
      uVar6 = strtoul((char *)pbVar13,(char **)local_2c,10);
      if (*piVar5 != 0) {
        return 0;
      }
      if (0xfffe < uVar6 - 1) {
        return 0;
      }
      puVar14 = *ppuVar4;
      uVar8 = (uint)*local_2c[0];
      uVar2 = puVar14[uVar8];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        local_2c[0] = local_2c[0] + 1;
        uVar8 = (uint)*local_2c[0];
        uVar2 = puVar14[uVar8];
      }
      if (uVar8 == 0x3a) {
        uVar2 = puVar14[local_2c[0][1]];
        local_2c[0] = local_2c[0] + 1;
        while ((int)((uint)uVar2 << 0x12) < 0) {
          local_2c[0] = local_2c[0] + 1;
          uVar2 = puVar14[*local_2c[0]];
        }
        *piVar5 = 0;
        uVar12 = strtol((char *)local_2c[0],(char **)local_2c,10);
        if (*piVar5 != 0) {
          return 0;
        }
        uVar2 = (*ppuVar4)[*local_2c[0]];
        while ((int)((uint)uVar2 << 0x12) < 0) {
          local_2c[0] = local_2c[0] + 1;
          uVar2 = (*ppuVar4)[*local_2c[0]];
        }
      }
      else {
        uVar12 = 1;
      }
      if ((*param_2 != '\0') && (uVar6 != 1)) {
        return 0;
      }
    }
    else {
      uVar12 = 1;
      uVar6 = uVar12;
    }
    *param_1 = local_2c[0];
    *param_3 = uVar6;
    *param_4 = uVar12;
    return 1;
  }
  local_54 = 1;
  goto LAB_00017fda;
}
