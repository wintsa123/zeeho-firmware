// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00082b74、LAB_00082c58，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00082a18
// 地址：0x82a18
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00082a18(int param_1)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  uint *puVar4;
  uint *puVar5;
  ushort *puVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint unaff_r9;
  uint uVar13;
  ushort uVar14;
  ushort uVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;

  iVar10 = *(int *)(param_1 + 0xf4);
  iVar7 = *(int *)(param_1 + 0x80);
  puVar3 = *(ushort **)(param_1 + 0x158);
  puVar4 = *(uint **)(param_1 + 0xd8);
  if (iVar10 == 1) {
    if ((int)puVar4 << 0x1e < 0) {
      uVar1 = puVar3[3];
      uVar15 = 0xf000;
      if ((uVar1 & 0xf000) == 0) {
        if ((puVar3[2] & 0xff00) == 0) {
          uVar15 = (puVar3[2] & 0xfff0) << 8;
        }
        if ((puVar3[1] & 0xff00) == 0) {
          uVar8 = (puVar3[1] & 0xf0) << 4;
        }
        else {
          uVar8 = 0xf00;
        }
        if ((*puVar3 & 0xff00) == 0) {
          uVar14 = *puVar3 & 0xf0;
        }
        else {
          uVar14 = 0xf0;
        }
        if ((uVar1 & 0xff00) == 0) {
          uVar1 = uVar1 >> 4;
        }
        else {
          uVar1 = 0xf;
        }
        *(ushort *)puVar4 = uVar15 | uVar8 | uVar14 | uVar1;
      }
      puVar3 = puVar3 + 4;
      puVar4 = (uint *)((int)puVar4 + 2);
      iVar7 = iVar7 + -1;
    }
    iVar10 = iVar7 >> 1;
    if (iVar10 != 0) {
      puVar11 = puVar4 + iVar10;
      puVar6 = puVar3 + 8;
      do {
        while( true ) {
          uVar1 = puVar6[-5];
          if ((uVar1 & 0xf000) == 0) break;
          uVar1 = puVar6[-1];
          if ((uVar1 & 0xf000) == 0) {
            if ((puVar6[-2] & 0xff00) == 0) {
              uVar15 = (puVar6[-2] & 0xfff0) << 8;
            }
            else {
              uVar15 = 0xf000;
            }
            if ((puVar6[-3] & 0xff00) == 0) {
              uVar8 = (puVar6[-3] & 0xf0) << 4;
            }
            else {
              uVar8 = 0xf00;
            }
            if ((puVar6[-4] & 0xff00) == 0) {
              uVar14 = puVar6[-4] & 0xf0;
            }
            else {
              uVar14 = 0xf0;
            }
            if ((uVar1 & 0xff00) == 0) {
              uVar1 = uVar1 >> 4;
            }
            else {
              uVar1 = 0xf;
            }
            *(ushort *)((int)puVar4 + 2) = uVar15 | uVar8 | uVar14 | uVar1;
          }
LAB_00082b74:
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 8;
          if (puVar4 == puVar11) goto LAB_00082c58;
        }
        uVar15 = puVar6[-1];
        uVar12 = (uint)uVar15;
        uVar8 = puVar6[-6];
        if ((uVar15 & 0xf000) != 0) {
          bVar18 = (uVar8 & 0xff00) == 0;
          if (bVar18) {
            uVar8 = (ushort)((uVar8 & 0xfffff0) << 8);
          }
          if (!bVar18) {
            uVar8 = 0xf000;
          }
          if ((puVar6[-7] & 0xff00) == 0) {
            uVar15 = (puVar6[-7] & 0xf0) << 4;
          }
          else {
            uVar15 = 0xf00;
          }
          if ((puVar6[-8] & 0xff00) == 0) {
            uVar14 = puVar6[-8] & 0xf0;
          }
          else {
            uVar14 = 0xf0;
          }
          if ((uVar1 & 0xff00) == 0) {
            uVar1 = (ushort)((uVar1 & 0xff) >> 4);
          }
          else {
            uVar1 = 0xf;
          }
          *(ushort *)puVar4 = uVar8 | uVar15 | uVar14 | uVar1;
          goto LAB_00082b74;
        }
        bVar18 = (uVar8 & 0xff00) == 0;
        if (bVar18) {
          unaff_r9 = (uint)uVar8 << 8;
        }
        if (bVar18) {
          uVar13 = unaff_r9 & 0xf000;
        }
        else {
          uVar13 = 0xf000;
        }
        puVar5 = puVar4 + 1;
        if ((puVar6[-7] & 0xff00) == 0) {
          uVar2 = (puVar6[-7] & 0xf0) << 4;
        }
        else {
          uVar2 = 0xf00;
        }
        uVar13 = uVar13 | uVar2;
        if ((puVar6[-8] & 0xff00) == 0) {
          uVar16 = puVar6[-8] & 0xf0;
        }
        else {
          uVar16 = 0xf0;
        }
        if ((uVar1 & 0xff00) == 0) {
          uVar9 = (uVar1 & 0xff) >> 4;
        }
        else {
          uVar9 = 0xf;
        }
        bVar18 = (puVar6[-2] & 0xff00) == 0;
        if (bVar18) {
          uVar2 = (uint)puVar6[-2] << 8;
        }
        if (bVar18) {
          uVar2 = uVar2 & 0xf000;
        }
        else {
          uVar2 = 0xf000;
        }
        if ((puVar6[-3] & 0xff00) == 0) {
          uVar17 = (puVar6[-3] & 0xf0) << 4;
        }
        else {
          uVar17 = 0xf00;
        }
        if ((puVar6[-4] & 0xff00) == 0) {
          unaff_r9 = puVar6[-4] & 0xf0;
        }
        else {
          unaff_r9 = 0xf0;
        }
        bVar18 = (uVar15 & 0xff00) == 0;
        if (bVar18) {
          uVar12 = (int)uVar12 >> 4;
        }
        if (!bVar18) {
          uVar12 = 0xf;
        }
        *puVar4 = uVar13 | uVar16 | uVar9 | (uVar2 | uVar17 | unaff_r9 | uVar12) << 0x10;
        puVar4 = puVar5;
        puVar6 = puVar6 + 8;
      } while (puVar5 != puVar11);
LAB_00082c58:
      puVar3 = puVar3 + iVar10 * 8;
      puVar4 = puVar11;
    }
    if (iVar7 << 0x1f < 0) {
      uVar1 = puVar3[3];
      uVar15 = 0xf000;
      if ((uVar1 & 0xf000) == 0) {
        if ((puVar3[2] & 0xff00) == 0) {
          uVar15 = (puVar3[2] & 0xfff0) << 8;
        }
        if ((puVar3[1] & 0xff00) == 0) {
          uVar8 = (puVar3[1] & 0xf0) << 4;
        }
        else {
          uVar8 = 0xf00;
        }
        if ((*puVar3 & 0xff00) == 0) {
          uVar14 = *puVar3 & 0xf0;
        }
        else {
          uVar14 = 0xf0;
        }
        if ((uVar1 & 0xff00) == 0) {
          uVar1 = uVar1 >> 4;
        }
        else {
          uVar1 = 0xf;
        }
        *(ushort *)puVar4 = uVar15 | uVar8 | uVar14 | uVar1;
        return;
      }
    }
  }
  else if (iVar7 != 0) {
    do {
      uVar1 = puVar3[3];
      if ((uVar1 & 0xf000) == 0) {
        if ((puVar3[2] & 0xff00) == 0) {
          uVar15 = (puVar3[2] & 0xfff0) << 8;
        }
        else {
          uVar15 = 0xf000;
        }
        if ((puVar3[1] & 0xff00) == 0) {
          uVar8 = (puVar3[1] & 0xf0) << 4;
        }
        else {
          uVar8 = 0xf00;
        }
        if ((*puVar3 & 0xff00) == 0) {
          uVar14 = *puVar3 & 0xf0;
        }
        else {
          uVar14 = 0xf0;
        }
        if ((uVar1 & 0xff00) == 0) {
          uVar1 = uVar1 >> 4;
        }
        else {
          uVar1 = 0xf;
        }
        *(ushort *)puVar4 = uVar15 | uVar8 | uVar14 | uVar1;
      }
      iVar7 = iVar7 + -1;
      puVar4 = (uint *)((int)puVar4 + iVar10 * 2);
      puVar3 = puVar3 + 4;
    } while (iVar7 != 0);
  }
  return;
}
