// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00083712、LAB_000837cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000835e8
// 地址：0x835e8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000835e8(uint param_1)

{
  int iVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  ushort uVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ushort uVar12;
  uint uVar13;
  ushort *puVar14;
  ushort unaff_r8;
  int iVar15;
  uint *puVar16;
  ushort *puVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;

  iVar10 = *(int *)(param_1 + 0xf4);
  iVar9 = *(int *)(param_1 + 0x80);
  iVar8 = *(int *)(param_1 + 0x170);
  iVar19 = *(int *)(param_1 + 0x168);
  puVar2 = *(ushort **)(param_1 + 0x158);
  puVar6 = *(uint **)(param_1 + 0xd8);
  if (iVar10 == 1) {
    if ((int)puVar6 << 0x1e < 0) {
      if ((puVar2[3] & 0xf000) == 0) {
        if ((puVar2[2] & 0xff00) == 0) {
          uVar3 = (puVar2[2] & 0xf0) << 4;
        }
        else {
          uVar3 = 0xf00;
        }
        bVar20 = (puVar2[1] & 0xff00) == 0;
        uVar5 = 1;
        if (bVar20) {
          uVar5 = puVar2[1] & 0xf0;
        }
        uVar12 = *puVar2;
        if (!bVar20) {
          uVar5 = 0xf0;
        }
        bVar20 = (uVar12 & 0xff00) == 0;
        if (bVar20) {
          uVar12 = uVar12 >> 4;
        }
        param_1 = (uint)uVar12;
        if (!bVar20) {
          param_1 = 0xf;
        }
        *(ushort *)puVar6 = uVar3 | uVar5 | (ushort)param_1;
      }
      puVar6 = (uint *)((int)puVar6 + 2);
      iVar9 = iVar9 + -1;
      iVar8 = iVar8 + iVar19;
    }
    uVar3 = (ushort)param_1;
    iVar10 = iVar9 >> 1;
    if (iVar10 != 0) {
      iVar15 = iVar19 * 2;
      puVar16 = puVar6 + iVar10;
      iVar4 = iVar8;
      do {
        while( true ) {
          iVar1 = iVar4;
          uVar18 = iVar1 >> 0x10;
          puVar14 = puVar2 + uVar18 * 4;
          iVar4 = iVar1 + iVar19 >> 0x10;
          puVar17 = puVar2 + iVar4 * 4;
          if ((puVar14[3] & 0xf000) == 0) break;
          if ((puVar17[3] & 0xf000) == 0) {
            if ((puVar17[2] & 0xff00) == 0) {
              uVar3 = (puVar17[2] & 0xf0) << 4;
            }
            else {
              uVar3 = 0xf00;
            }
            bVar20 = (puVar17[1] & 0xff00) == 0;
            if (bVar20) {
              uVar18 = puVar17[1] & 0xf0;
            }
            uVar5 = (ushort)uVar18;
            if (!bVar20) {
              uVar5 = 0xf0;
            }
            if ((puVar2[iVar4 * 4] & 0xff00) == 0) {
              uVar12 = puVar2[iVar4 * 4] >> 4;
            }
            else {
              uVar12 = 0xf;
            }
            *(ushort *)((int)puVar6 + 2) = uVar3 | uVar5 | uVar12;
          }
LAB_00083712:
          puVar6 = puVar6 + 1;
          iVar4 = iVar1 + iVar15;
          if (puVar6 == puVar16) goto LAB_000837cc;
        }
        if ((puVar17[3] & 0xf000) != 0) {
          if ((puVar14[2] & 0xff00) == 0) {
            uVar3 = (puVar14[2] & 0xf0) << 4;
          }
          else {
            uVar3 = 0xf00;
          }
          bVar20 = (puVar14[1] & 0xff00) == 0;
          if (bVar20) {
            puVar14 = (ushort *)(puVar14[1] & 0xf0);
          }
          uVar5 = (ushort)puVar14;
          if (!bVar20) {
            uVar5 = 0xf0;
          }
          if ((puVar2[uVar18 * 4] & 0xff00) == 0) {
            uVar12 = puVar2[uVar18 * 4] >> 4;
          }
          else {
            uVar12 = 0xf;
          }
          *(ushort *)puVar6 = uVar3 | uVar5 | uVar12;
          goto LAB_00083712;
        }
        puVar7 = puVar6 + 1;
        if ((puVar14[2] & 0xff00) == 0) {
          uVar11 = (puVar14[2] & 0xf0) << 4;
        }
        else {
          uVar11 = 0xf00;
        }
        if ((puVar14[1] & 0xff00) == 0) {
          uVar13 = puVar14[1] & 0xf0;
        }
        else {
          uVar13 = 0xf0;
        }
        bVar20 = (puVar2[uVar18 * 4] & 0xff00) == 0;
        uVar11 = uVar11 | uVar13;
        if (bVar20) {
          uVar13 = (int)(uint)puVar2[uVar18 * 4] >> 4;
        }
        if (!bVar20) {
          uVar13 = 0xf;
        }
        uVar11 = uVar11 | uVar13;
        bVar20 = (puVar17[2] & 0xff00) == 0;
        if (bVar20) {
          uVar13 = (uint)puVar17[2] << 4;
        }
        if (bVar20) {
          uVar13 = uVar13 & 0xf00;
        }
        else {
          uVar13 = 0xf00;
        }
        bVar20 = (puVar17[1] & 0xff00) == 0;
        if (bVar20) {
          puVar17 = (ushort *)(puVar17[1] & 0xf0);
        }
        if (!bVar20) {
          puVar17 = (ushort *)0xf0;
        }
        if ((puVar2[iVar4 * 4] & 0xff00) == 0) {
          uVar18 = (int)(uint)puVar2[iVar4 * 4] >> 4;
        }
        else {
          uVar18 = 0xf;
        }
        *puVar6 = uVar11 | (uVar13 | (uint)puVar17 | uVar18) << 0x10;
        iVar4 = iVar1 + iVar15;
        puVar6 = puVar7;
      } while (puVar7 != puVar16);
LAB_000837cc:
      uVar3 = (short)iVar1 + (short)iVar15;
      iVar8 = iVar15 * (iVar10 + -1) + iVar8 + iVar15;
      puVar6 = puVar16;
    }
    if ((iVar9 << 0x1f < 0) && (iVar8 = iVar8 >> 0x10, (puVar2[iVar8 * 4 + 3] & 0xf000) == 0)) {
      if ((puVar2[iVar8 * 4 + 2] & 0xff00) == 0) {
        uVar5 = (puVar2[iVar8 * 4 + 2] & 0xf0) << 4;
      }
      else {
        uVar5 = 0xf00;
      }
      bVar20 = (puVar2[iVar8 * 4 + 1] & 0xff00) == 0;
      if (bVar20) {
        uVar3 = puVar2[iVar8 * 4 + 1] & 0xf0;
      }
      if (!bVar20) {
        uVar3 = 0xf0;
      }
      if ((puVar2[iVar8 * 4] & 0xff00) == 0) {
        uVar12 = puVar2[iVar8 * 4] >> 4;
      }
      else {
        uVar12 = 0xf;
      }
      *(ushort *)puVar6 = uVar5 | uVar3 | uVar12;
      return;
    }
  }
  else if (iVar9 != 0) {
    do {
      iVar4 = iVar8 >> 0x10;
      if ((puVar2[iVar4 * 4 + 3] & 0xf000) == 0) {
        if ((puVar2[iVar4 * 4 + 2] & 0xff00) == 0) {
          uVar3 = (puVar2[iVar4 * 4 + 2] & 0xf0) << 4;
        }
        else {
          uVar3 = 0xf00;
        }
        bVar20 = (puVar2[iVar4 * 4 + 1] & 0xff00) == 0;
        if (bVar20) {
          unaff_r8 = puVar2[iVar4 * 4 + 1] & 0xf0;
        }
        if (!bVar20) {
          unaff_r8 = 0xf0;
        }
        if ((puVar2[iVar4 * 4] & 0xff00) == 0) {
          uVar5 = puVar2[iVar4 * 4] >> 4;
        }
        else {
          uVar5 = 0xf;
        }
        *(ushort *)puVar6 = uVar3 | unaff_r8 | uVar5;
      }
      iVar9 = iVar9 + -1;
      puVar6 = (uint *)((int)puVar6 + iVar10 * 2);
      iVar8 = iVar8 + iVar19;
    } while (iVar9 != 0);
  }
  return;
}
