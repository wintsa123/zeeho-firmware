// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000824ee、LAB_000825d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00082378
// 地址：0x82378
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00082378(int param_1)

{
  uint *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  ushort uVar22;
  uint uVar23;
  bool bVar24;
  uint *local_2c;

  iVar16 = *(int *)(param_1 + 0xf4);
  iVar15 = *(int *)(param_1 + 0x80);
  iVar10 = *(int *)(param_1 + 0x170);
  iVar21 = *(int *)(param_1 + 0x168);
  puVar7 = *(ushort **)(param_1 + 0x158);
  local_2c = *(uint **)(param_1 + 0xd8);
  if (iVar16 == 1) {
    if ((int)local_2c << 0x1e < 0) {
      uVar2 = puVar7[3];
      uVar22 = 0xf000;
      if ((uVar2 & 0xf000) == 0) {
        if ((uVar2 & 0xff00) == 0) {
          uVar22 = (uVar2 & 0xfff0) << 8;
        }
        if ((puVar7[2] & 0xff00) == 0) {
          uVar2 = (puVar7[2] & 0xf0) << 4;
        }
        else {
          uVar2 = 0xf00;
        }
        if ((puVar7[1] & 0xff00) == 0) {
          uVar13 = puVar7[1] & 0xf0;
        }
        else {
          uVar13 = 0xf0;
        }
        if ((*puVar7 & 0xff00) == 0) {
          uVar3 = *puVar7 >> 4;
        }
        else {
          uVar3 = 0xf;
        }
        *(ushort *)local_2c = uVar22 | uVar2 | uVar13 | uVar3;
      }
      local_2c = (uint *)((int)local_2c + 2);
      iVar15 = iVar15 + -1;
      iVar10 = iVar10 + iVar21;
    }
    iVar16 = iVar15 >> 1;
    if (iVar16 != 0) {
      iVar4 = iVar21 * 2;
      puVar8 = local_2c + iVar16;
      iVar14 = iVar10;
      do {
        while( true ) {
          iVar17 = iVar14 >> 0x10;
          iVar5 = iVar14 + iVar21 >> 0x10;
          uVar2 = puVar7[iVar17 * 4 + 3];
          uVar9 = (uint)uVar2;
          if ((uVar2 & 0xf000) == 0) break;
          uVar2 = puVar7[iVar5 * 4 + 3];
          if ((uVar2 & 0xf000) == 0) {
            bVar24 = (uVar2 & 0xff00) == 0;
            if (bVar24) {
              uVar2 = (uVar2 & 0xfff0) << 8;
            }
            if (!bVar24) {
              uVar2 = 0xf000;
            }
            if ((puVar7[iVar5 * 4 + 2] & 0xff00) == 0) {
              uVar22 = (puVar7[iVar5 * 4 + 2] & 0xf0) << 4;
            }
            else {
              uVar22 = 0xf00;
            }
            if ((puVar7[iVar5 * 4 + 1] & 0xff00) == 0) {
              uVar13 = puVar7[iVar5 * 4 + 1] & 0xf0;
            }
            else {
              uVar13 = 0xf0;
            }
            if ((puVar7[iVar5 * 4] & 0xff00) == 0) {
              uVar3 = puVar7[iVar5 * 4] >> 4;
            }
            else {
              uVar3 = 0xf;
            }
            *(ushort *)((int)local_2c + 2) = uVar2 | uVar22 | uVar13 | uVar3;
          }
LAB_000824ee:
          local_2c = local_2c + 1;
          iVar14 = iVar14 + iVar4;
          if (local_2c == puVar8) goto LAB_000825d0;
        }
        uVar22 = puVar7[iVar5 * 4 + 3];
        uVar23 = (uint)uVar22;
        if ((uVar22 & 0xf000) != 0) {
          bVar24 = (uVar2 & 0xff00) == 0;
          if (bVar24) {
            uVar2 = (ushort)((uVar9 & 0xfffff0) << 8);
          }
          if (!bVar24) {
            uVar2 = 0xf000;
          }
          if ((puVar7[iVar17 * 4 + 2] & 0xff00) == 0) {
            uVar22 = (puVar7[iVar17 * 4 + 2] & 0xf0) << 4;
          }
          else {
            uVar22 = 0xf00;
          }
          if ((puVar7[iVar17 * 4 + 1] & 0xff00) == 0) {
            uVar13 = puVar7[iVar17 * 4 + 1] & 0xf0;
          }
          else {
            uVar13 = 0xf0;
          }
          if ((puVar7[iVar17 * 4] & 0xff00) == 0) {
            uVar3 = puVar7[iVar17 * 4] >> 4;
          }
          else {
            uVar3 = 0xf;
          }
          *(ushort *)local_2c = uVar2 | uVar22 | uVar13 | uVar3;
          goto LAB_000824ee;
        }
        uVar20 = (uint)puVar7[iVar17 * 4 + 2];
        bVar24 = (uVar2 & 0xff00) == 0;
        if (bVar24) {
          uVar9 = uVar9 << 8;
        }
        if (bVar24) {
          uVar9 = uVar9 & 0xf000;
        }
        else {
          uVar9 = 0xf000;
        }
        bVar24 = (puVar7[iVar17 * 4 + 2] & 0xff00) == 0;
        uVar18 = (uint)puVar7[iVar17 * 4];
        if (bVar24) {
          uVar20 = uVar20 << 4;
        }
        uVar6 = (uint)puVar7[iVar5 * 4];
        if (bVar24) {
          uVar20 = uVar20 & 0xf00;
        }
        else {
          uVar20 = 0xf00;
        }
        if ((puVar7[iVar17 * 4 + 1] & 0xff00) == 0) {
          uVar11 = puVar7[iVar17 * 4 + 1] & 0xf0;
        }
        else {
          uVar11 = 0xf0;
        }
        puVar1 = local_2c + 1;
        bVar24 = (puVar7[iVar17 * 4] & 0xff00) == 0;
        if (bVar24) {
          uVar18 = (int)uVar18 >> 4;
        }
        if (!bVar24) {
          uVar18 = 0xf;
        }
        bVar24 = (uVar22 & 0xff00) == 0;
        if (bVar24) {
          uVar23 = uVar23 << 8;
        }
        if (bVar24) {
          uVar23 = uVar23 & 0xf000;
        }
        else {
          uVar23 = 0xf000;
        }
        iVar14 = iVar14 + iVar4;
        if ((puVar7[iVar5 * 4 + 2] & 0xff00) == 0) {
          uVar19 = (puVar7[iVar5 * 4 + 2] & 0xf0) << 4;
        }
        else {
          uVar19 = 0xf00;
        }
        if ((puVar7[iVar5 * 4 + 1] & 0xff00) == 0) {
          uVar12 = puVar7[iVar5 * 4 + 1] & 0xf0;
        }
        else {
          uVar12 = 0xf0;
        }
        bVar24 = (puVar7[iVar5 * 4] & 0xff00) == 0;
        if (bVar24) {
          uVar6 = (int)uVar6 >> 4;
        }
        if (!bVar24) {
          uVar6 = 0xf;
        }
        *local_2c = uVar9 | uVar20 | uVar11 | uVar18 | (uVar23 | uVar19 | uVar12 | uVar6) << 0x10;
        local_2c = puVar1;
      } while (puVar1 != puVar8);
LAB_000825d0:
      iVar10 = iVar4 * (iVar16 + -1) + iVar10 + iVar4;
      local_2c = puVar8;
    }
    if (iVar15 << 0x1f < 0) {
      iVar10 = iVar10 >> 0x10;
      uVar22 = 0xf000;
      uVar2 = puVar7[iVar10 * 4 + 3];
      if ((uVar2 & 0xf000) == 0) {
        if ((uVar2 & 0xff00) == 0) {
          uVar22 = (uVar2 & 0xfff0) << 8;
        }
        if ((puVar7[iVar10 * 4 + 2] & 0xff00) == 0) {
          uVar2 = (puVar7[iVar10 * 4 + 2] & 0xf0) << 4;
        }
        else {
          uVar2 = 0xf00;
        }
        bVar24 = (puVar7[iVar10 * 4 + 1] & 0xff00) == 0;
        uVar22 = uVar22 | uVar2;
        if (bVar24) {
          uVar2 = puVar7[iVar10 * 4 + 1] & 0xf0;
        }
        if (!bVar24) {
          uVar2 = 0xf0;
        }
        if ((puVar7[iVar10 * 4] & 0xff00) == 0) {
          uVar13 = puVar7[iVar10 * 4] >> 4;
        }
        else {
          uVar13 = 0xf;
        }
        *(ushort *)local_2c = uVar22 | uVar2 | uVar13;
        return;
      }
    }
  }
  else if (iVar15 != 0) {
    do {
      iVar14 = iVar10 >> 0x10;
      uVar2 = puVar7[iVar14 * 4 + 3];
      if ((uVar2 & 0xf000) == 0) {
        bVar24 = (uVar2 & 0xff00) == 0;
        if (bVar24) {
          uVar2 = (uVar2 & 0xfff0) << 8;
        }
        if (!bVar24) {
          uVar2 = 0xf000;
        }
        if ((puVar7[iVar14 * 4 + 2] & 0xff00) == 0) {
          uVar22 = (puVar7[iVar14 * 4 + 2] & 0xf0) << 4;
        }
        else {
          uVar22 = 0xf00;
        }
        bVar24 = (puVar7[iVar14 * 4 + 1] & 0xff00) == 0;
        uVar2 = uVar2 | uVar22;
        if (bVar24) {
          uVar22 = puVar7[iVar14 * 4 + 1] & 0xf0;
        }
        if (!bVar24) {
          uVar22 = 0xf0;
        }
        if ((puVar7[iVar14 * 4] & 0xff00) == 0) {
          uVar13 = puVar7[iVar14 * 4] >> 4;
        }
        else {
          uVar13 = 0xf;
        }
        *(ushort *)local_2c = uVar2 | uVar22 | uVar13;
      }
      iVar15 = iVar15 + -1;
      local_2c = (uint *)((int)local_2c + iVar16 * 2);
      iVar10 = iVar10 + iVar21;
    } while (iVar15 != 0);
  }
  return;
}
