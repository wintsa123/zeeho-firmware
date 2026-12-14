// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0007ec74、LAB_0007ed34，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007eb24
// 地址：0x7eb24
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0007eb24(int param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  ushort uVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  bool bVar22;

  iVar12 = *(int *)(param_1 + 0xf4);
  iVar11 = *(int *)(param_1 + 0x80);
  iVar10 = *(int *)(param_1 + 0x170);
  iVar21 = *(int *)(param_1 + 0x168);
  puVar4 = *(ushort **)(param_1 + 0x158);
  puVar8 = *(uint **)(param_1 + 0xd8);
  if (iVar12 == 1) {
    if ((int)puVar8 << 0x1e < 0) {
      if ((puVar4[3] & 0xf000) == 0) {
        uVar2 = 0xf800;
        if ((puVar4[2] & 0xff00) == 0) {
          uVar2 = (puVar4[2] & 0xf8) << 8;
        }
        if ((puVar4[1] & 0xff00) == 0) {
          uVar5 = (puVar4[1] & 0xfc) << 3;
        }
        else {
          uVar5 = 0x7e0;
        }
        if ((*puVar4 & 0xff00) == 0) {
          uVar15 = *puVar4 >> 3;
        }
        else {
          uVar15 = 0x1f;
        }
        *(ushort *)puVar8 = uVar2 | uVar5 | uVar15;
      }
      puVar8 = (uint *)((int)puVar8 + 2);
      iVar11 = iVar11 + -1;
      iVar10 = iVar10 + iVar21;
    }
    iVar12 = iVar11 >> 1;
    if (iVar12 != 0) {
      iVar17 = iVar21 * 2;
      puVar18 = puVar8 + iVar12;
      iVar3 = iVar10;
      do {
        while( true ) {
          iVar1 = iVar3 >> 0x10;
          iVar6 = iVar3 + iVar21 >> 0x10;
          if ((puVar4[iVar1 * 4 + 3] & 0xf000) == 0) break;
          if ((puVar4[iVar6 * 4 + 3] & 0xf000) == 0) {
            if ((puVar4[iVar6 * 4 + 2] & 0xff00) == 0) {
              uVar2 = (puVar4[iVar6 * 4 + 2] & 0xf8) << 8;
            }
            else {
              uVar2 = 0xf800;
            }
            if ((puVar4[iVar6 * 4 + 1] & 0xff00) == 0) {
              uVar5 = (puVar4[iVar6 * 4 + 1] & 0xfc) << 3;
            }
            else {
              uVar5 = 0x7e0;
            }
            if ((puVar4[iVar6 * 4] & 0xff00) == 0) {
              uVar15 = puVar4[iVar6 * 4] >> 3;
            }
            else {
              uVar15 = 0x1f;
            }
            *(ushort *)((int)puVar8 + 2) = uVar2 | uVar5 | uVar15;
          }
LAB_0007ec74:
          puVar8 = puVar8 + 1;
          iVar3 = iVar3 + iVar17;
          if (puVar8 == puVar18) goto LAB_0007ed34;
        }
        if ((puVar4[iVar6 * 4 + 3] & 0xf000) != 0) {
          if ((puVar4[iVar1 * 4 + 2] & 0xff00) == 0) {
            uVar2 = (puVar4[iVar1 * 4 + 2] & 0xf8) << 8;
          }
          else {
            uVar2 = 0xf800;
          }
          if ((puVar4[iVar1 * 4 + 1] & 0xff00) == 0) {
            uVar5 = (puVar4[iVar1 * 4 + 1] & 0xfc) << 3;
          }
          else {
            uVar5 = 0x7e0;
          }
          if ((puVar4[iVar1 * 4] & 0xff00) == 0) {
            uVar15 = puVar4[iVar1 * 4] >> 3;
          }
          else {
            uVar15 = 0x1f;
          }
          *(ushort *)puVar8 = uVar2 | uVar5 | uVar15;
          goto LAB_0007ec74;
        }
        uVar16 = (uint)puVar4[iVar1 * 4 + 2];
        puVar9 = puVar8 + 1;
        iVar3 = iVar3 + iVar17;
        bVar22 = (puVar4[iVar1 * 4 + 2] & 0xff00) == 0;
        if (bVar22) {
          uVar16 = uVar16 << 8;
        }
        if (bVar22) {
          uVar16 = uVar16 & 0xf800;
        }
        else {
          uVar16 = 0xf800;
        }
        if ((puVar4[iVar1 * 4 + 1] & 0xff00) == 0) {
          uVar13 = (puVar4[iVar1 * 4 + 1] & 0xfc) << 3;
        }
        else {
          uVar13 = 0x7e0;
        }
        if ((puVar4[iVar1 * 4] & 0xff00) == 0) {
          uVar19 = (int)(uint)puVar4[iVar1 * 4] >> 3;
        }
        else {
          uVar19 = 0x1f;
        }
        if ((puVar4[iVar6 * 4 + 2] & 0xff00) == 0) {
          uVar14 = (puVar4[iVar6 * 4 + 2] & 0xf8) << 8;
        }
        else {
          uVar14 = 0xf800;
        }
        if ((puVar4[iVar6 * 4 + 1] & 0xff00) == 0) {
          uVar20 = (puVar4[iVar6 * 4 + 1] & 0xfc) << 3;
        }
        else {
          uVar20 = 0x7e0;
        }
        if ((puVar4[iVar6 * 4] & 0xff00) == 0) {
          uVar7 = (int)(uint)puVar4[iVar6 * 4] >> 3;
        }
        else {
          uVar7 = 0x1f;
        }
        *puVar8 = uVar16 | uVar13 | uVar19 | (uVar14 | uVar20 | uVar7) << 0x10;
        puVar8 = puVar9;
      } while (puVar9 != puVar18);
LAB_0007ed34:
      iVar10 = iVar17 * (iVar12 + -1) + iVar10 + iVar17;
      puVar8 = puVar18;
    }
    if ((iVar11 << 0x1f < 0) && (iVar10 = iVar10 >> 0x10, (puVar4[iVar10 * 4 + 3] & 0xf000) == 0)) {
      uVar2 = 0xf800;
      if ((puVar4[iVar10 * 4 + 2] & 0xff00) == 0) {
        uVar2 = (puVar4[iVar10 * 4 + 2] & 0xf8) << 8;
      }
      if ((puVar4[iVar10 * 4 + 1] & 0xff00) == 0) {
        uVar5 = (puVar4[iVar10 * 4 + 1] & 0xfc) << 3;
      }
      else {
        uVar5 = 0x7e0;
      }
      if ((puVar4[iVar10 * 4] & 0xff00) == 0) {
        uVar15 = puVar4[iVar10 * 4] >> 3;
      }
      else {
        uVar15 = 0x1f;
      }
      *(ushort *)puVar8 = uVar2 | uVar5 | uVar15;
      return;
    }
  }
  else if (iVar11 != 0) {
    do {
      iVar3 = iVar10 >> 0x10;
      if ((puVar4[iVar3 * 4 + 3] & 0xf000) == 0) {
        if ((puVar4[iVar3 * 4 + 2] & 0xff00) == 0) {
          uVar2 = (puVar4[iVar3 * 4 + 2] & 0xf8) << 8;
        }
        else {
          uVar2 = 0xf800;
        }
        if ((puVar4[iVar3 * 4 + 1] & 0xff00) == 0) {
          uVar5 = (puVar4[iVar3 * 4 + 1] & 0xfc) << 3;
        }
        else {
          uVar5 = 0x7e0;
        }
        if ((puVar4[iVar3 * 4] & 0xff00) == 0) {
          uVar15 = puVar4[iVar3 * 4] >> 3;
        }
        else {
          uVar15 = 0x1f;
        }
        *(ushort *)puVar8 = uVar5 | uVar2 | uVar15;
      }
      iVar11 = iVar11 + -1;
      puVar8 = (uint *)((int)puVar8 + iVar12 * 2);
      iVar10 = iVar10 + iVar21;
    } while (iVar11 != 0);
  }
  return;
}
