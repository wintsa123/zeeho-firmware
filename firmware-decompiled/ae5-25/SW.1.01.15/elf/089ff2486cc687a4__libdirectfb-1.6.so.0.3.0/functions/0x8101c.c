// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008114e、LAB_00081210，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008101c
// 地址：0x8101c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0008101c(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  ushort uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  bool bVar21;

  iVar12 = *(int *)(param_1 + 0xf4);
  iVar9 = *(int *)(param_1 + 0x80);
  iVar8 = *(int *)(param_1 + 0x170);
  iVar20 = *(int *)(param_1 + 0x168);
  puVar2 = *(ushort **)(param_1 + 0x158);
  puVar6 = *(uint **)(param_1 + 0xd8);
  if (iVar12 == 1) {
    if ((int)puVar6 << 0x1e < 0) {
      if ((puVar2[3] & 0xf000) == 0) {
        if ((*puVar2 & 0xff00) == 0) {
          uVar3 = (*puVar2 & 0xf8) << 7;
        }
        else {
          uVar3 = 0x7c00;
        }
        if ((puVar2[1] & 0xff00) == 0) {
          uVar10 = (puVar2[1] & 0xf8) << 2;
        }
        else {
          uVar10 = 0x3e0;
        }
        if ((puVar2[2] & 0xff00) == 0) {
          uVar1 = puVar2[2] >> 3;
        }
        else {
          uVar1 = 0x1f;
        }
        *(ushort *)puVar6 = uVar3 | uVar10 | uVar1;
      }
      puVar6 = (uint *)((int)puVar6 + 2);
      iVar9 = iVar9 + -1;
      iVar8 = iVar8 + iVar20;
    }
    iVar12 = iVar9 >> 1;
    if (iVar12 != 0) {
      iVar16 = iVar20 * 2;
      puVar17 = puVar6 + iVar12;
      iVar4 = iVar8;
      do {
        while( true ) {
          iVar13 = iVar4 >> 0x10;
          iVar5 = iVar4 + iVar20 >> 0x10;
          if ((puVar2[iVar13 * 4 + 3] & 0xf000) == 0) break;
          if ((puVar2[iVar5 * 4 + 3] & 0xf000) == 0) {
            if ((puVar2[iVar5 * 4] & 0xff00) == 0) {
              uVar3 = (puVar2[iVar5 * 4] & 0xf8) << 7;
            }
            else {
              uVar3 = 0x7c00;
            }
            if ((puVar2[iVar5 * 4 + 1] & 0xff00) == 0) {
              uVar10 = (puVar2[iVar5 * 4 + 1] & 0xf8) << 2;
            }
            else {
              uVar10 = 0x3e0;
            }
            if ((puVar2[iVar5 * 4 + 2] & 0xff00) == 0) {
              uVar1 = puVar2[iVar5 * 4 + 2] >> 3;
            }
            else {
              uVar1 = 0x1f;
            }
            *(ushort *)((int)puVar6 + 2) = uVar3 | uVar10 | uVar1;
          }
LAB_0008114e:
          puVar6 = puVar6 + 1;
          iVar4 = iVar4 + iVar16;
          if (puVar6 == puVar17) goto LAB_00081210;
        }
        if ((puVar2[iVar5 * 4 + 3] & 0xf000) != 0) {
          if ((puVar2[iVar13 * 4] & 0xff00) == 0) {
            uVar3 = (puVar2[iVar13 * 4] & 0xf8) << 7;
          }
          else {
            uVar3 = 0x7c00;
          }
          if ((puVar2[iVar13 * 4 + 1] & 0xff00) == 0) {
            uVar10 = (puVar2[iVar13 * 4 + 1] & 0xf8) << 2;
          }
          else {
            uVar10 = 0x3e0;
          }
          if ((puVar2[iVar13 * 4 + 2] & 0xff00) == 0) {
            uVar1 = puVar2[iVar13 * 4 + 2] >> 3;
          }
          else {
            uVar1 = 0x1f;
          }
          *(ushort *)puVar6 = uVar3 | uVar10 | uVar1;
          goto LAB_0008114e;
        }
        puVar7 = puVar6 + 1;
        iVar4 = iVar4 + iVar16;
        if ((puVar2[iVar13 * 4] & 0xff00) == 0) {
          uVar18 = (puVar2[iVar13 * 4] & 0xf8) << 7;
        }
        else {
          uVar18 = 0x7c00;
        }
        if ((puVar2[iVar13 * 4 + 1] & 0xff00) == 0) {
          uVar14 = (puVar2[iVar13 * 4 + 1] & 0xf8) << 2;
        }
        else {
          uVar14 = 0x3e0;
        }
        bVar21 = (puVar2[iVar13 * 4 + 2] & 0xff00) == 0;
        uVar14 = uVar18 | uVar14;
        if (bVar21) {
          uVar18 = (int)(uint)puVar2[iVar13 * 4 + 2] >> 3;
        }
        uVar11 = (uint)puVar2[iVar5 * 4];
        if (!bVar21) {
          uVar18 = 0x1f;
        }
        bVar21 = (puVar2[iVar5 * 4] & 0xff00) == 0;
        if (bVar21) {
          uVar11 = uVar11 << 7;
        }
        if (bVar21) {
          uVar11 = uVar11 & 0x7c00;
        }
        else {
          uVar11 = 0x7c00;
        }
        if ((puVar2[iVar5 * 4 + 1] & 0xff00) == 0) {
          uVar15 = (puVar2[iVar5 * 4 + 1] & 0xf8) << 2;
        }
        else {
          uVar15 = 0x3e0;
        }
        if ((puVar2[iVar5 * 4 + 2] & 0xff00) == 0) {
          uVar19 = (int)(uint)puVar2[iVar5 * 4 + 2] >> 3;
        }
        else {
          uVar19 = 0x1f;
        }
        *puVar6 = uVar14 | uVar18 | (uVar11 | uVar15 | uVar19) << 0x10;
        puVar6 = puVar7;
      } while (puVar7 != puVar17);
LAB_00081210:
      iVar8 = iVar16 * (iVar12 + -1) + iVar8 + iVar16;
      puVar6 = puVar17;
    }
    if ((iVar9 << 0x1f < 0) && (iVar8 = iVar8 >> 0x10, (puVar2[iVar8 * 4 + 3] & 0xf000) == 0)) {
      if ((puVar2[iVar8 * 4] & 0xff00) == 0) {
        uVar3 = (puVar2[iVar8 * 4] & 0xf8) << 7;
      }
      else {
        uVar3 = 0x7c00;
      }
      if ((puVar2[iVar8 * 4 + 1] & 0xff00) == 0) {
        uVar10 = (puVar2[iVar8 * 4 + 1] & 0xf8) << 2;
      }
      else {
        uVar10 = 0x3e0;
      }
      if ((puVar2[iVar8 * 4 + 2] & 0xff00) == 0) {
        uVar1 = puVar2[iVar8 * 4 + 2] >> 3;
      }
      else {
        uVar1 = 0x1f;
      }
      *(ushort *)puVar6 = uVar3 | uVar10 | uVar1;
      return;
    }
  }
  else if (iVar9 != 0) {
    do {
      iVar4 = iVar8 >> 0x10;
      if ((puVar2[iVar4 * 4 + 3] & 0xf000) == 0) {
        if ((puVar2[iVar4 * 4] & 0xff00) == 0) {
          uVar3 = (puVar2[iVar4 * 4] & 0xf8) << 7;
        }
        else {
          uVar3 = 0x7c00;
        }
        if ((puVar2[iVar4 * 4 + 1] & 0xff00) == 0) {
          uVar10 = (puVar2[iVar4 * 4 + 1] & 0xf8) << 2;
        }
        else {
          uVar10 = 0x3e0;
        }
        if ((puVar2[iVar4 * 4 + 2] & 0xff00) == 0) {
          uVar1 = puVar2[iVar4 * 4 + 2] >> 3;
        }
        else {
          uVar1 = 0x1f;
        }
        *(ushort *)puVar6 = uVar3 | uVar10 | uVar1;
      }
      iVar9 = iVar9 + -1;
      puVar6 = (uint *)((int)puVar6 + iVar12 * 2);
      iVar8 = iVar8 + iVar20;
    } while (iVar9 != 0);
  }
  return;
}
