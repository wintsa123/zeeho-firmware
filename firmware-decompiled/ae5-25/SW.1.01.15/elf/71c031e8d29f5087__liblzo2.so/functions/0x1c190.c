// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 LAB_0001c276、LAB_0001c410，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c190
// 地址：0x1c190
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c190(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined1 uVar2;
  ushort uVar3;
  short sVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int *piVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  char cVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined2 uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  ushort *puVar24;
  uint uVar25;
  bool bVar26;
  uint local_54;
  int local_50;
  ushort *local_4c;
  int local_48;
  uint local_40;

  if (param_4 == 0) {
    local_48 = *(int *)(param_2 + 0xb4);
    uVar14 = *(uint *)(param_2 + 0x154);
    uVar17 = *(uint *)(param_2 + 0x150);
    iVar21 = uVar14 + 1;
    local_54 = *(uint *)(param_2 + 4);
    iVar22 = uVar14 + 2;
    uVar18 = *(uint *)(param_2 + 0x158);
    local_4c = (ushort *)(param_2 + 0x16c + uVar14);
    local_50._0_2_ = (undefined2)uVar14;
    *(int *)(param_1 + 0x30) = param_3 + *(int *)(param_1 + 0x30);
  }
  else {
    param_3 = param_3 - param_4;
    if (param_3 == 0) {
      local_48 = *(int *)(param_2 + 0xb4);
      uVar14 = *(uint *)(param_2 + 0x154);
      uVar17 = *(uint *)(param_2 + 0x150);
      iVar21 = uVar14 + 1;
      local_54 = *(uint *)(param_2 + 4);
      iVar22 = uVar14 + 2;
      uVar18 = *(uint *)(param_2 + 0x158);
      local_50._0_2_ = (undefined2)uVar14;
      local_4c = (ushort *)(param_2 + 0x16c + uVar14);
    }
    else {
      puVar24 = (ushort *)(param_2 + 0x16c);
      local_54 = *(uint *)(param_2 + 4);
      uVar18 = *(uint *)(param_2 + 0x158);
      local_48 = *(int *)(param_2 + 0xb4);
      uVar17 = *(uint *)(param_2 + 0x150);
      uVar8 = *(uint *)(param_2 + 0x154);
      local_50 = param_3;
      do {
        if (*(int *)(param_2 + 0x164) == 0) {
          iVar21 = param_2 + uVar18;
          iVar21 = param_2 + (((uint)*(byte *)(iVar21 + 0x16e) ^
                              ((uint)*(byte *)(iVar21 + 0x16d) ^
                              (uint)*(byte *)(iVar21 + 0x16c) << 5) << 5) * 0x13ebe000 >> 0x12) * 2;
          *(short *)(iVar21 + 0x47168) = *(short *)(iVar21 + 0x47168) + -1;
          iVar21 = param_2 + (uint)*(ushort *)((int)puVar24 + uVar18) * 2;
          if (*(ushort *)(iVar21 + 0x4f168) == uVar18) {
            *(undefined2 *)(iVar21 + 0x4f168) = 0xffff;
          }
        }
        else {
          *(int *)(param_2 + 0x164) = *(int *)(param_2 + 0x164) + -1;
        }
        uVar14 = uVar8 + 1;
        iVar21 = param_2 + (((uint)*(byte *)(param_2 + uVar8 + 0x16e) ^
                            ((uint)*(byte *)(param_2 + uVar14 + 0x16c) ^
                            (uint)*(byte *)(param_2 + uVar8 + 0x16c) << 5) << 5) * 0x13ebe000 >>
                           0x12) * 2;
        sVar4 = *(short *)(iVar21 + 0x47168);
        if (sVar4 == 0) {
          uVar20 = 0xffff;
        }
        else {
          uVar20 = *(undefined2 *)(iVar21 + 0xd16c);
        }
        iVar22 = param_2 + uVar8 * 2;
        *(undefined2 *)(iVar22 + 0x1516c) = uVar20;
        *(short *)(iVar21 + 0xd16c) = (short)uVar8;
        *(short *)(iVar22 + 0x2e16a) = (short)local_54 + 1;
        puVar6 = *(undefined1 **)(local_48 + 0x24);
        *(short *)(iVar21 + 0x47168) = sVar4 + 1;
        puVar9 = *(undefined1 **)(local_48 + 0x1c);
        *(short *)(param_2 + (*(ushort *)((int)puVar24 + uVar8) + 0x278b4) * 2) = (short)uVar8;
        if (puVar9 < puVar6) {
          *(undefined1 **)(local_48 + 0x1c) = puVar9 + 1;
          uVar2 = *puVar9;
          *(undefined1 *)(param_2 + uVar17 + 0x16c) = uVar2;
          if (uVar17 < local_54) {
            *(undefined1 *)(*(int *)(param_2 + 0x160) + uVar17) = uVar2;
            local_54 = *(uint *)(param_2 + 4);
            uVar17 = *(uint *)(param_2 + 0x150);
            uVar18 = *(uint *)(param_2 + 0x158);
            local_48 = *(int *)(param_2 + 0xb4);
            uVar14 = *(int *)(param_2 + 0x154) + 1;
          }
        }
        else {
          if (*(int *)(param_2 + 0x24) != 0) {
            *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + -1;
          }
          *(undefined1 *)(param_2 + uVar17 + 0x16c) = 0;
          if (uVar17 < local_54) {
            *(undefined1 *)(*(int *)(param_2 + 0x160) + uVar17) = 0;
            uVar17 = *(uint *)(param_2 + 0x150);
            local_54 = *(uint *)(param_2 + 4);
            uVar18 = *(uint *)(param_2 + 0x158);
            uVar14 = *(int *)(param_2 + 0x154) + 1;
            local_48 = *(int *)(param_2 + 0xb4);
          }
        }
        uVar8 = *(uint *)(param_2 + 0x15c);
        uVar17 = uVar17 + 1;
        *(uint *)(param_2 + 0x150) = uVar17;
        if (uVar17 == uVar8) {
          *(undefined4 *)(param_2 + 0x150) = 0;
          uVar17 = 0;
        }
        if (uVar8 == uVar14) {
          uVar20 = 0;
          uVar14 = 0;
          iVar22 = 2;
          iVar21 = 1;
          *(undefined4 *)(param_2 + 0x154) = 0;
          local_4c = puVar24;
        }
        else {
          iVar21 = uVar14 + 1;
          iVar22 = uVar14 + 2;
          uVar20 = (undefined2)uVar14;
          *(uint *)(param_2 + 0x154) = uVar14;
          local_4c = (ushort *)((int)puVar24 + uVar14);
        }
        uVar18 = uVar18 + 1;
        if (uVar8 == uVar18) {
          *(undefined4 *)(param_2 + 0x158) = 0;
          uVar18 = 0;
        }
        else {
          *(uint *)(param_2 + 0x158) = uVar18;
        }
        local_50 = local_50 + -1;
        uVar8 = uVar14;
      } while (local_50 != 0);
      local_50._0_2_ = uVar20;
    }
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1 + param_3;
  }
  iVar23 = param_2 + 0x16c;
  iVar12 = *(int *)(param_2 + 0x14);
  *(undefined4 *)(param_2 + 0x1c) = 1;
  *(undefined4 *)(param_2 + 0x20) = 0;
  if (iVar12 != 0) {
    memset((void *)(param_2 + 0xbc),0,0x88);
  }
  uVar25 = (uint)*(byte *)(param_2 + uVar14 + 0x16c);
  iVar22 = param_2 + (((uint)*(byte *)(iVar22 + param_2 + 0x16c) ^
                      ((uint)*(byte *)(param_2 + iVar21 + 0x16c) ^ uVar25 << 5) << 5) * 0x13ebe000
                     >> 0x12) * 2;
  uVar3 = *(ushort *)(iVar22 + 0x47168);
  uVar8 = (uint)uVar3;
  if (uVar8 == 0) {
    local_40 = 0xffff;
    *(undefined2 *)(param_2 + (uVar14 + 0xa8b4) * 2 + 4) = 0xffff;
    *(undefined2 *)(iVar22 + 0x47168) = 1;
    uVar19 = uVar8;
  }
  else {
    local_40 = (uint)*(ushort *)(iVar22 + 0xd16c);
    *(ushort *)(param_2 + (uVar14 + 0xa8b4) * 2 + 4) = *(ushort *)(iVar22 + 0xd16c);
    *(ushort *)(iVar22 + 0x47168) = uVar3 + 1;
    uVar19 = *(uint *)(param_2 + 0xc);
    if (uVar19 == 0 || uVar8 <= uVar19) {
      uVar19 = uVar8;
    }
  }
  *(undefined2 *)(iVar22 + 0xd16c) = (undefined2)local_50;
  uVar8 = *(uint *)(param_2 + 0x24);
  *(uint *)(param_2 + 0x28) = uVar25;
  if (uVar8 < 2) {
    if (uVar8 == 0) {
      *(undefined4 *)(param_2 + 0x28) = 0xffffffff;
    }
    iVar22 = 0;
    uVar25 = 1;
    *(short *)(param_2 + (uVar14 + 0x170b4) * 2 + 2) = (short)local_54 + 1;
    goto LAB_0001c276;
  }
  uVar10 = (uint)*(ushort *)(param_2 + (*local_4c + 0x278b4) * 2);
  if (uVar10 == 0xffff) {
    iVar22 = 0;
    uVar25 = 1;
  }
  else {
    if (*(int *)(param_2 + 0xc4) == 0) {
      *(uint *)(param_2 + 0xc4) = uVar10 + 1;
    }
    uVar25 = 2;
    *(undefined4 *)(param_2 + 0x1c) = 2;
    *(uint *)(param_2 + 0xb8) = uVar10;
    if (uVar8 == 2) {
      uVar25 = 2;
    }
    else {
      cVar16 = *(char *)((int)local_4c + 1);
      iVar22 = uVar19 - 1;
      if (uVar19 != 0) {
        do {
          pcVar11 = (char *)(iVar23 + local_40);
          if ((((pcVar11[uVar25 - 1] == cVar16) &&
               (pcVar11[uVar25] == *(char *)((int)local_4c + uVar25))) &&
              (*pcVar11 == (char)*local_4c)) && (pcVar11[1] == *(char *)((int)local_4c + 1))) {
            pcVar11 = pcVar11 + 2;
            pcVar5 = (char *)((int)local_4c + 3);
            do {
              pcVar15 = pcVar5;
              if ((char *)(uVar8 + uVar14 + iVar23) <= pcVar15) break;
              pcVar11 = pcVar11 + 1;
              pcVar5 = pcVar15 + 1;
            } while (*pcVar15 == *pcVar11);
            uVar19 = (int)pcVar15 - (int)local_4c;
            if ((uVar19 < 0x22) && (iVar13 = param_2 + uVar19 * 4, *(int *)(iVar13 + 0xbc) == 0)) {
              *(uint *)(iVar13 + 0xbc) = local_40 + 1;
            }
            if (uVar25 < uVar19) {
              *(uint *)(param_2 + 0x1c) = uVar19;
              *(uint *)(param_2 + 0xb8) = local_40;
              if (((uVar8 == uVar19) || (*(uint *)(param_2 + 0x10) <= uVar19)) ||
                 (*(ushort *)(param_2 + (local_40 + 0x170b4) * 2 + 2) < uVar19)) break;
              cVar16 = *(char *)((int)local_4c + (uVar19 - 1));
              uVar25 = uVar19;
            }
          }
          iVar22 = iVar22 + -1;
          local_40 = (uint)*(ushort *)(param_2 + (local_40 + 0xa8b4) * 2 + 4);
        } while (iVar22 != -1);
        uVar25 = *(uint *)(param_2 + 0x1c);
        if (uVar25 < 2) {
          iVar22 = 0;
          goto LAB_0001c410;
        }
        uVar10 = *(uint *)(param_2 + 0xb8);
      }
    }
    if (uVar10 < uVar14) {
      iVar22 = uVar14 - uVar10;
    }
    else {
      iVar22 = (*(int *)(param_2 + 0x15c) + uVar14) - uVar10;
    }
    *(int *)(param_2 + 0x20) = iVar22;
  }
LAB_0001c410:
  *(short *)(param_2 + (uVar14 + 0x170b4) * 2 + 2) = (short)uVar25;
  if (iVar12 != 0) {
    piVar7 = (int *)(param_2 + 0xc0);
    do {
      piVar1 = piVar7 + 1;
      iVar12 = *piVar1;
      if (iVar12 == 0) {
        piVar7[-0x23] = 0;
      }
      else {
        iVar13 = iVar21 - iVar12;
        if (uVar14 <= iVar12 - 1U) {
          iVar13 = (*(int *)(param_2 + 0x15c) - iVar12) + 1 + uVar14;
        }
        piVar7[-0x23] = iVar13;
      }
      piVar7 = piVar1;
    } while ((int *)(param_2 + 0x140) != piVar1);
  }
LAB_0001c276:
  if (*(int *)(param_2 + 0x164) == 0) {
    iVar12 = param_2 + uVar18;
    iVar12 = param_2 + (((uint)*(byte *)(iVar12 + 0x16e) ^
                        ((uint)*(byte *)(iVar12 + 0x16d) ^ (uint)*(byte *)(iVar12 + 0x16c) << 5) <<
                        5) * 0x13ebe000 >> 0x12) * 2;
    *(short *)(iVar12 + 0x47168) = *(short *)(iVar12 + 0x47168) + -1;
    iVar12 = param_2 + (uint)*(ushort *)(iVar23 + uVar18) * 2;
    if (*(ushort *)(iVar12 + 0x4f168) == uVar18) {
      *(undefined2 *)(iVar12 + 0x4f168) = 0xffff;
    }
  }
  else {
    *(int *)(param_2 + 0x164) = *(int *)(param_2 + 0x164) + -1;
  }
  puVar9 = *(undefined1 **)(local_48 + 0x1c);
  puVar6 = *(undefined1 **)(local_48 + 0x24);
  *(undefined2 *)(param_2 + (*local_4c + 0x278b4) * 2) = (undefined2)local_50;
  *(uint *)(param_1 + 8) = uVar25;
  *(int *)(param_1 + 0xc) = iVar22;
  if (puVar9 < puVar6) {
    *(undefined1 **)(local_48 + 0x1c) = puVar9 + 1;
    uVar2 = *puVar9;
    *(undefined1 *)(param_2 + uVar17 + 0x16c) = uVar2;
    if (uVar17 < local_54) {
      *(undefined1 *)(*(int *)(param_2 + 0x160) + uVar17) = uVar2;
      uVar17 = *(uint *)(param_2 + 0x150);
      uVar18 = *(uint *)(param_2 + 0x158);
      iVar21 = *(int *)(param_2 + 0x154) + 1;
    }
  }
  else {
    if (uVar8 != 0) {
      *(uint *)(param_2 + 0x24) = uVar8 - 1;
    }
    *(undefined1 *)(param_2 + uVar17 + 0x16c) = 0;
    if (uVar17 < local_54) {
      *(undefined1 *)(*(int *)(param_2 + 0x160) + uVar17) = 0;
      uVar17 = *(uint *)(param_2 + 0x150);
      uVar18 = *(uint *)(param_2 + 0x158);
      iVar21 = *(int *)(param_2 + 0x154) + 1;
    }
  }
  iVar12 = *(int *)(param_2 + 0x15c);
  *(uint *)(param_2 + 0x150) = uVar17 + 1;
  iVar22 = *(int *)(param_1 + 0x2c);
  if (uVar17 + 1 == iVar12) {
    *(undefined4 *)(param_2 + 0x150) = 0;
  }
  if (iVar12 == iVar21) {
    *(undefined4 *)(param_2 + 0x154) = 0;
  }
  else {
    *(int *)(param_2 + 0x154) = iVar21;
  }
  if (iVar12 == uVar18 + 1) {
    *(undefined4 *)(param_2 + 0x158) = 0;
  }
  else {
    *(uint *)(param_2 + 0x158) = uVar18 + 1;
  }
  bVar26 = -1 < *(int *)(param_2 + 0x28);
  if (bVar26) {
    uVar14 = *(uint *)(param_2 + 0x24);
    *(uint *)(param_1 + 4) = uVar14 + 1;
  }
  else {
    uVar14 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (bVar26) {
    uVar14 = ~uVar14;
  }
  *(uint *)(param_1 + 0x18) = uVar14 + *(int *)(param_1 + 0x1c);
  if (((iVar22 != 0) && (*(code **)(iVar22 + 8) != (code *)0x0)) &&
     (*(uint *)(param_1 + 0x38) < *(uint *)(param_1 + 0x30))) {
    (**(code **)(iVar22 + 8))(iVar22,*(uint *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),0);
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 0x400;
  }
  return 0;
}
