// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002ed290、FUN_002ed310、__stack_chk_fail，操作全局量 LAB_002ee238、LAB_002ee64a，根据条件分支处理，包含循环遍历。
// 名称：FUN_002edf94
// 地址：0x2edf94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002edf94(undefined1 *param_1,char *param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  int *piVar16;
  uint *puVar17;
  uint *puVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  bool bVar22;
  uint local_fc [16];
  uint auStack_bc [33];
  byte local_38 [12];
  int local_2c;

  local_2c = __stack_chk_guard;
  *param_1 = 0x9c;
  cVar1 = *param_2;
  param_1[1] = cVar1 << 6;
  bVar7 = cVar1 << 6 | (param_2[1] & 3U) << 4;
  param_1[1] = bVar7;
  bVar7 = bVar7 | (byte)((*(uint *)(param_2 + 4) & 3) << 2);
  param_1[1] = bVar7;
  bVar7 = bVar7 | (byte)((*(uint *)(param_2 + 0xc) & 1) << 1);
  param_1[1] = bVar7;
  cVar1 = param_2[0x12];
  param_1[2] = cVar1;
  uVar5 = *(uint *)(param_2 + 4);
  if (param_2[0x11] == '\x04') {
    uVar13 = 4;
  }
  else {
    uVar13 = 8;
  }
  if (((uVar5 < 2) && (uVar13 * 0x10 < (uint)(byte)param_2[0x12])) ||
     ((uVar12 = uVar5 - 2, uVar12 < 2 &&
      (uVar12 = (uint)(byte)param_2[0x12], uVar13 * 0x20 < uVar12)))) {
    iVar19 = -5;
    goto LAB_002ee238;
  }
  if (param_2[0x11] == '\x04') {
    local_38[0] = bVar7;
    local_38[1] = cVar1;
    if (param_2[8] != '\x01') {
      puVar15 = param_1 + 4;
      bVar22 = uVar5 == 3;
      local_38[2] = 0;
      local_38[3] = 0;
      if (!bVar22) {
        param_4 = 0;
      }
      local_38[4] = '\0';
      if (bVar22) {
        uVar13 = 0x14;
      }
      local_38[5] = 0;
      if (!bVar22) {
        uVar13 = 0x10;
      }
      local_38[6] = 0;
      uVar5 = 4;
      if (!bVar22) {
        uVar5 = param_4;
      }
      local_38[7] = 0;
      puVar17 = (uint *)(param_2 + 0x20);
      local_38[8] = 0;
      uVar12 = uVar13 + 0x20;
      local_38[9] = 0;
      local_38[10] = 0;
      if (bVar22) {
        uVar8 = param_4 & 0xff;
        local_38[2] = (char)param_4;
      }
      else {
        uVar8 = param_4;
      }
      while( true ) {
        uVar21 = uVar13 + 0x10;
        iVar19 = (int)uVar13 >> 3;
        puVar18 = puVar17;
        puVar9 = puVar15;
        uVar14 = uVar5;
        while( true ) {
          uVar5 = uVar14 + 4;
          uVar10 = *puVar18 & 0xf;
          param_4 = uVar10 | param_4 << 4;
          puVar15 = puVar9;
          if (0xf < uVar5) {
            uVar5 = uVar14 - 0xc;
            puVar15 = puVar9 + 2;
            *puVar9 = (char)(param_4 >> (uVar14 - 4 & 0xff));
            puVar9[1] = (char)(param_4 >> (uVar5 & 0xff));
            uVar10 = *puVar18 & 0xf;
          }
          uVar13 = uVar13 + 4;
          uVar10 = uVar10 | uVar8 << 4;
          local_38[iVar19] = (byte)uVar10;
          iVar19 = (int)uVar13 >> 3;
          if (uVar13 == uVar21) break;
          uVar8 = (uint)local_38[iVar19];
          puVar18 = puVar18 + 1;
          puVar9 = puVar15;
          uVar14 = uVar5;
        }
        puVar17 = puVar17 + 8;
        if (uVar13 == uVar12) break;
        uVar8 = (uint)local_38[iVar19];
      }
      uVar12 = uVar12 & 7;
      puVar17 = local_fc + 1;
      uVar13 = 0;
      if (uVar12 != 0) {
        uVar10 = (uint)local_38[6];
        uVar13 = 8 - uVar12;
      }
      if (uVar12 != 0) {
        local_38[6] = (byte)(uVar10 << (uVar13 & 0xff));
      }
      uVar2 = FUN_002ed290(local_38);
      param_1[3] = uVar2;
      FUN_002ed310(param_2,puVar17);
      iVar19 = 0;
      do {
        iVar6 = iVar19 + 0x20;
        piVar11 = (int *)((int)auStack_bc + iVar19);
        iVar3 = 0;
        puVar18 = (uint *)((int)puVar17 + iVar19 + -4);
        piVar4 = (int *)((int)auStack_bc + iVar19 + 0x40);
        piVar16 = (int *)(param_2 + iVar6);
        do {
          puVar18 = puVar18 + 1;
          uVar13 = *puVar18;
          iVar3 = iVar3 + 1;
          iVar19 = *piVar16;
          piVar4 = piVar4 + 1;
          *piVar4 = 1 << (iVar19 + 0x10U & 0xff);
          piVar11 = piVar11 + 1;
          *piVar11 = (1 << (uVar13 & 0xff)) + -1 << (0xfU - iVar19 & 0xff);
          piVar16 = piVar16 + 1;
        } while (iVar3 != 4);
        iVar19 = iVar6;
      } while (iVar6 != 0x40);
      iVar19 = 0;
      if (param_2[2] != '\0') {
        do {
          iVar3 = 0;
          do {
            iVar6 = 0;
            puVar18 = (uint *)(iVar3 + -4 + (int)puVar17);
            piVar4 = (int *)(param_2 + iVar19 * 0x40 + 0x60 + iVar3);
            puVar9 = puVar15;
            do {
              puVar18 = puVar18 + 1;
              uVar13 = *puVar18;
              puVar15 = puVar9;
              if (uVar13 != 0) {
                uVar5 = uVar5 + uVar13;
                param_4 = param_4 << (uVar13 & 0xff) |
                          (uint)((ulonglong)
                                 (uint)(*piVar4 +
                                       *(int *)((int)auStack_bc + iVar6 * 4 + iVar3 + 0x44)) *
                                 (ulonglong)*(uint *)((int)auStack_bc + iVar6 * 4 + iVar3 + 4) >>
                                0x20);
                if (0xf < uVar5) {
                  uVar13 = uVar5 - 8;
                  uVar5 = uVar5 - 0x10;
                  puVar15 = puVar9 + 2;
                  *puVar9 = (char)(param_4 >> (uVar13 & 0xff));
                  puVar9[1] = (char)(param_4 >> (uVar5 & 0xff));
                }
              }
              iVar6 = iVar6 + 1;
              piVar4 = piVar4 + 1;
              puVar9 = puVar15;
            } while (iVar6 != 4);
            iVar3 = iVar3 + 0x20;
          } while (iVar3 != 0x40);
          iVar19 = iVar19 + 1;
        } while (iVar19 < (int)(uint)(byte)param_2[2]);
      }
      if (7 < uVar5) {
        puVar9 = puVar15 + -1;
        uVar13 = uVar5;
        do {
          uVar13 = uVar13 - 8;
          puVar9 = puVar9 + 1;
          *puVar9 = (char)(param_4 >> (uVar13 & 0xff));
        } while (7 < uVar13);
        uVar13 = uVar5 - 8;
        uVar5 = uVar5 & 7;
        puVar15 = puVar15 + (uVar13 >> 3) + 1;
      }
      puVar9 = puVar15;
      if (uVar5 != 0) {
        puVar9 = puVar15 + 1;
        *puVar15 = (char)(param_4 << (8 - uVar5 & 0xff));
      }
      iVar19 = (int)puVar9 - (int)param_1;
      goto LAB_002ee238;
    }
    bVar22 = uVar5 == 3;
    if (bVar22) {
      uVar5 = 0x14;
    }
    local_38[2] = 0;
    if (!bVar22) {
      param_4 = 0;
    }
    local_38[3] = 0;
    if (!bVar22) {
      uVar5 = 0x10;
    }
    local_38[4] = '\0';
    puVar17 = (uint *)(param_2 + 0x1c);
    local_38[5] = 0;
    local_38[6] = 0;
    iVar19 = (int)uVar5 >> 3;
    local_38[7] = 0;
    uVar13 = 4;
    if (!bVar22) {
      uVar13 = param_4;
    }
    local_38[8] = 0;
    uVar12 = uVar5 + 0x10;
    local_38[9] = 0;
    local_38[10] = 0;
    puVar15 = param_1 + 4;
    puVar18 = puVar17;
    if (bVar22) {
      uVar8 = param_4 & 0xff;
      local_38[2] = (char)param_4;
    }
    else {
      uVar8 = param_4;
    }
    while( true ) {
      puVar18 = puVar18 + 1;
      uVar14 = uVar13 + 4;
      uVar21 = *puVar18 & 0xf;
      param_4 = uVar21 | param_4 << 4;
      puVar9 = puVar15;
      if (0xf < uVar14) {
        uVar14 = uVar13 - 0xc;
        puVar9 = puVar15 + 2;
        *puVar15 = (char)(param_4 >> (uVar13 - 4 & 0xff));
        puVar15[1] = (char)(param_4 >> (uVar14 & 0xff));
        uVar21 = *puVar18 & 0xf;
      }
      uVar5 = uVar5 + 4;
      local_38[iVar19] = (byte)uVar21 | (byte)(uVar8 << 4);
      if (uVar5 == uVar12) break;
      iVar19 = (int)uVar5 >> 3;
      uVar8 = (uint)local_38[iVar19];
      puVar15 = puVar9;
      uVar13 = uVar14;
    }
    uVar12 = uVar12 & 7;
    if (uVar12 != 0) {
      local_38[4] = local_38[4] << (8 - uVar12 & 0xff);
    }
    uVar2 = FUN_002ed290(local_38);
    param_1[3] = uVar2;
    FUN_002ed310(param_2,local_fc + 1);
    iVar19 = 0;
    do {
      uVar13 = (local_fc + 1)[iVar19];
      puVar17 = puVar17 + 1;
      uVar5 = *puVar17;
      auStack_bc[iVar19 + 0x11] = 1 << (uVar5 + 0x10 & 0xff);
      auStack_bc[iVar19 + 1] = (1 << (uVar13 & 0xff)) + -1 << (0xf - uVar5 & 0xff);
      iVar19 = iVar19 + 1;
    } while (iVar19 != 4);
    if (param_2[2] != '\0') {
      iVar19 = 0;
      piVar4 = (int *)(param_2 + 0x60);
      do {
        iVar3 = 0;
        piVar11 = piVar4;
        puVar15 = puVar9;
        do {
          uVar5 = local_fc[iVar3 + 1];
          puVar9 = puVar15;
          if (uVar5 != 0) {
            uVar14 = uVar14 + uVar5;
            param_4 = param_4 << (uVar5 & 0xff) |
                      (uint)((ulonglong)(*piVar11 + auStack_bc[iVar3 + 0x11]) *
                             (ulonglong)auStack_bc[iVar3 + 1] >> 0x20);
            if (0xf < uVar14) {
              uVar5 = uVar14 - 8;
              uVar14 = uVar14 - 0x10;
              puVar9 = puVar15 + 2;
              *puVar15 = (char)(param_4 >> (uVar5 & 0xff));
              puVar15[1] = (char)(param_4 >> (uVar14 & 0xff));
            }
          }
          iVar3 = iVar3 + 1;
          piVar11 = piVar11 + 1;
          puVar15 = puVar9;
        } while (iVar3 != 4);
        iVar19 = iVar19 + 1;
        piVar4 = piVar4 + 0x10;
      } while (iVar19 < (int)(uint)(byte)param_2[2]);
    }
    if (7 < uVar14) {
      puVar15 = puVar9 + -1;
      uVar5 = uVar14;
      do {
        uVar5 = uVar5 - 8;
        puVar15 = puVar15 + 1;
        *puVar15 = (char)(param_4 >> (uVar5 & 0xff));
      } while (7 < uVar5);
      goto LAB_002ee64a;
    }
  }
  else {
    uVar5 = 0;
    param_1[1] = bVar7 | 1;
    local_38[0] = bVar7 | 1;
    if (param_2[8] != '\x01') {
      bVar22 = *(int *)(param_2 + 4) == 3;
      local_38[2] = 0;
      if (bVar22) {
        iVar19 = 0x18;
        uVar12 = param_4;
      }
      else {
        iVar19 = 0x10;
      }
      local_38[3] = 0;
      puVar15 = param_1 + 4;
      local_38[4] = '\0';
      puVar17 = (uint *)(param_2 + 0x20);
      local_38[5] = 0;
      if (!bVar22) {
        uVar12 = 0;
      }
      local_38[6] = 0;
      local_38[7] = 0;
      bVar7 = 0;
      local_38[8] = 0;
      local_38[9] = 0;
      local_38[10] = 0;
      if (bVar22) {
        uVar5 = 8;
      }
      local_38[1] = cVar1;
      iVar3 = iVar19;
      if (bVar22) {
        local_38[2] = (char)uVar12;
      }
      while( true ) {
        iVar20 = iVar3 + 0x20;
        iVar6 = iVar3 >> 3;
        puVar18 = puVar17;
        puVar9 = puVar15;
        uVar13 = uVar5;
        while( true ) {
          uVar5 = uVar13 + 4;
          uVar8 = *puVar18 & 0xf;
          uVar12 = uVar8 | uVar12 << 4;
          puVar15 = puVar9;
          if (0xf < uVar5) {
            uVar5 = uVar13 - 0xc;
            puVar15 = puVar9 + 2;
            *puVar9 = (char)(uVar12 >> (uVar13 - 4 & 0xff));
            puVar9[1] = (char)(uVar12 >> (uVar5 & 0xff));
            uVar8 = *puVar18 & 0xf;
          }
          iVar3 = iVar3 + 4;
          local_38[iVar6] = (byte)uVar8 | bVar7 << 4;
          if (iVar20 == iVar3) break;
          iVar6 = iVar3 >> 3;
          bVar7 = local_38[iVar6];
          puVar18 = puVar18 + 1;
          puVar9 = puVar15;
          uVar13 = uVar5;
        }
        puVar17 = puVar17 + 8;
        if (iVar20 == iVar19 + 0x40) break;
        bVar7 = local_38[iVar20 >> 3];
        iVar3 = iVar20;
      }
      puVar17 = local_fc + 1;
      uVar2 = FUN_002ed290(local_38,iVar19 + 0x40);
      param_1[3] = uVar2;
      FUN_002ed310(param_2,puVar17);
      iVar19 = 0;
      do {
        iVar6 = iVar19 + 0x20;
        piVar11 = (int *)((int)auStack_bc + iVar19);
        iVar3 = 0;
        puVar18 = (uint *)((int)puVar17 + iVar19 + -4);
        piVar4 = (int *)((int)auStack_bc + iVar19 + 0x40);
        piVar16 = (int *)(param_2 + iVar6);
        do {
          puVar18 = puVar18 + 1;
          uVar13 = *puVar18;
          iVar3 = iVar3 + 1;
          iVar19 = *piVar16;
          piVar4 = piVar4 + 1;
          *piVar4 = 1 << (iVar19 + 0x10U & 0xff);
          piVar11 = piVar11 + 1;
          *piVar11 = (1 << (uVar13 & 0xff)) + -1 << (0xfU - iVar19 & 0xff);
          piVar16 = piVar16 + 1;
        } while (iVar3 != 8);
        iVar19 = iVar6;
      } while (iVar6 != 0x40);
      iVar19 = 0;
      if (param_2[2] != '\0') {
        do {
          iVar3 = 0;
          do {
            iVar6 = 0;
            puVar18 = (uint *)(iVar3 + -4 + (int)puVar17);
            piVar4 = (int *)(param_2 + iVar19 * 0x40 + 0x60 + iVar3);
            puVar9 = puVar15;
            do {
              puVar18 = puVar18 + 1;
              uVar13 = *puVar18;
              puVar15 = puVar9;
              if (uVar13 != 0) {
                uVar5 = uVar5 + uVar13;
                uVar12 = uVar12 << (uVar13 & 0xff) |
                         (uint)((ulonglong)
                                (uint)(*piVar4 +
                                      *(int *)((int)auStack_bc + iVar6 * 4 + iVar3 + 0x44)) *
                                (ulonglong)*(uint *)((int)auStack_bc + iVar6 * 4 + iVar3 + 4) >>
                               0x20);
                if (0xf < uVar5) {
                  uVar13 = uVar5 - 8;
                  uVar5 = uVar5 - 0x10;
                  puVar15 = puVar9 + 2;
                  *puVar9 = (char)(uVar12 >> (uVar13 & 0xff));
                  puVar9[1] = (char)(uVar12 >> (uVar5 & 0xff));
                }
              }
              iVar6 = iVar6 + 1;
              piVar4 = piVar4 + 1;
              puVar9 = puVar15;
            } while (iVar6 != 8);
            iVar3 = iVar3 + 0x20;
          } while (iVar3 != 0x40);
          iVar19 = iVar19 + 1;
        } while (iVar19 < (int)(uint)(byte)param_2[2]);
      }
      if (7 < uVar5) {
        puVar9 = puVar15 + -1;
        uVar13 = uVar5;
        do {
          uVar13 = uVar13 - 8;
          puVar9 = puVar9 + 1;
          *puVar9 = (char)(uVar12 >> (uVar13 & 0xff));
        } while (7 < uVar13);
        uVar13 = uVar5 - 8;
        uVar5 = uVar5 & 7;
        puVar15 = puVar15 + (uVar13 >> 3) + 1;
      }
      puVar9 = puVar15;
      if (uVar5 != 0) {
        puVar9 = puVar15 + 1;
        *puVar15 = (char)(uVar12 << (8 - uVar5 & 0xff));
      }
      iVar19 = (int)puVar9 - (int)param_1;
      goto LAB_002ee238;
    }
    bVar22 = *(int *)(param_2 + 4) == 3;
    local_38[2] = 0;
    if (bVar22) {
      iVar19 = 0x18;
    }
    else {
      iVar19 = 0x10;
      param_4 = uVar12;
    }
    puVar15 = param_1 + 4;
    local_38[1] = cVar1;
    puVar17 = (uint *)(param_2 + 0x1c);
    local_38[3] = 0;
    local_38[4] = '\0';
    iVar3 = iVar19 >> 3;
    local_38[5] = 0;
    if (!bVar22) {
      param_4 = 0;
    }
    local_38[6] = 0;
    iVar6 = iVar19 + 0x20;
    local_38[7] = 0;
    local_38[8] = 0;
    bVar7 = 0;
    local_38[9] = 0;
    local_38[10] = 0;
    puVar18 = puVar17;
    if (bVar22) {
      uVar5 = 8;
      local_38[2] = (char)param_4;
    }
    while( true ) {
      puVar18 = puVar18 + 1;
      uVar14 = uVar5 + 4;
      uVar13 = *puVar18 & 0xf;
      param_4 = uVar13 | param_4 << 4;
      puVar9 = puVar15;
      if (0xf < uVar14) {
        uVar14 = uVar5 - 0xc;
        puVar9 = puVar15 + 2;
        *puVar15 = (char)(param_4 >> (uVar5 - 4 & 0xff));
        puVar15[1] = (char)(param_4 >> (uVar14 & 0xff));
        uVar13 = *puVar18 & 0xf;
      }
      iVar19 = iVar19 + 4;
      local_38[iVar3] = (byte)uVar13 | bVar7 << 4;
      if (iVar19 == iVar6) break;
      iVar3 = iVar19 >> 3;
      bVar7 = local_38[iVar3];
      puVar15 = puVar9;
      uVar5 = uVar14;
    }
    puVar18 = local_fc + 1;
    uVar2 = FUN_002ed290(local_38);
    param_1[3] = uVar2;
    FUN_002ed310(param_2,puVar18);
    iVar19 = 0;
    do {
      uVar13 = puVar18[iVar19];
      puVar17 = puVar17 + 1;
      uVar5 = *puVar17;
      auStack_bc[iVar19 + 0x11] = 1 << (uVar5 + 0x10 & 0xff);
      auStack_bc[iVar19 + 1] = (1 << (uVar13 & 0xff)) + -1 << (0xf - uVar5 & 0xff);
      iVar19 = iVar19 + 1;
    } while (iVar19 != 8);
    if (param_2[2] != '\0') {
      iVar19 = 0;
      piVar4 = (int *)(param_2 + 0x60);
      do {
        iVar3 = 0;
        piVar11 = piVar4;
        puVar15 = puVar9;
        do {
          uVar5 = puVar18[iVar3];
          puVar9 = puVar15;
          if (uVar5 != 0) {
            uVar14 = uVar14 + uVar5;
            param_4 = param_4 << (uVar5 & 0xff) |
                      (uint)((ulonglong)(*piVar11 + auStack_bc[iVar3 + 0x11]) *
                             (ulonglong)auStack_bc[iVar3 + 1] >> 0x20);
            if (0xf < uVar14) {
              uVar5 = uVar14 - 8;
              uVar14 = uVar14 - 0x10;
              puVar9 = puVar15 + 2;
              *puVar15 = (char)(param_4 >> (uVar5 & 0xff));
              puVar15[1] = (char)(param_4 >> (uVar14 & 0xff));
            }
          }
          iVar3 = iVar3 + 1;
          piVar11 = piVar11 + 1;
          puVar15 = puVar9;
        } while (iVar3 != 8);
        piVar4 = piVar4 + 0x10;
        iVar19 = iVar19 + 1;
      } while (iVar19 < (int)(uint)(byte)param_2[2]);
    }
    if (7 < uVar14) {
      puVar15 = puVar9 + -1;
      uVar5 = uVar14;
      do {
        uVar5 = uVar5 - 8;
        puVar15 = puVar15 + 1;
        *puVar15 = (char)(param_4 >> (uVar5 & 0xff));
      } while (7 < uVar5);
LAB_002ee64a:
      uVar5 = uVar14 - 8;
      uVar14 = uVar14 & 7;
      puVar9 = puVar9 + (uVar5 >> 3) + 1;
    }
  }
  puVar15 = puVar9;
  if (uVar14 != 0) {
    puVar15 = puVar9 + 1;
    *puVar9 = (char)(param_4 << (8 - uVar14 & 0xff));
  }
  iVar19 = (int)puVar15 - (int)param_1;
LAB_002ee238:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar19);
  }
  return;
}
