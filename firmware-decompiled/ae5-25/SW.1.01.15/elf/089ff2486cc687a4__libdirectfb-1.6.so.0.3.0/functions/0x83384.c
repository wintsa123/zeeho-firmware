// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000834a0、LAB_00083556，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00083384
// 地址：0x83384
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00083384(int param_1)

{
  uint uVar1;
  ushort *puVar2;
  ushort uVar3;
  uint *puVar4;
  uint *puVar5;
  ushort uVar6;
  ushort uVar7;
  ushort *puVar8;
  int iVar9;
  ushort unaff_r5;
  int iVar10;
  uint *puVar11;
  uint unaff_r8;
  uint in_r12;
  uint unaff_lr;
  bool bVar12;

  iVar10 = *(int *)(param_1 + 0xf4);
  iVar9 = *(int *)(param_1 + 0x80);
  puVar2 = *(ushort **)(param_1 + 0x158);
  puVar4 = *(uint **)(param_1 + 0xd8);
  if (iVar10 == 1) {
    uVar1 = (int)puVar4 << 0x1e;
    if ((int)uVar1 < 0) {
      if ((puVar2[3] & 0xf000) == 0) {
        if ((puVar2[2] & 0xff00) == 0) {
          uVar6 = (puVar2[2] & 0xf0) << 4;
        }
        else {
          uVar6 = 0xf00;
        }
        bVar12 = (puVar2[1] & 0xff00) == 0;
        if (bVar12) {
          unaff_r5 = puVar2[1] & 0xf0;
        }
        uVar7 = *puVar2;
        if (!bVar12) {
          unaff_r5 = 0xf0;
        }
        bVar12 = (uVar7 & 0xff00) == 0;
        if (bVar12) {
          uVar7 = uVar7 >> 4;
        }
        uVar1 = (uint)uVar7;
        if (!bVar12) {
          uVar1 = 0xf;
        }
        *(ushort *)puVar4 = uVar6 | unaff_r5 | (ushort)uVar1;
      }
      puVar2 = puVar2 + 4;
      puVar4 = (uint *)((int)puVar4 + 2);
      iVar9 = iVar9 + -1;
    }
    uVar6 = (ushort)uVar1;
    iVar10 = iVar9 >> 1;
    if (iVar10 != 0) {
      puVar11 = puVar4 + iVar10;
      puVar8 = puVar2 + 8;
      do {
        while( true ) {
          uVar6 = puVar8[-1];
          uVar1 = (uint)uVar6;
          if ((puVar8[-5] & 0xf000) == 0) break;
          if ((uVar6 & 0xf000) == 0) {
            if ((puVar8[-2] & 0xff00) == 0) {
              uVar1 = (puVar8[-2] & 0xf0) << 4;
            }
            else {
              uVar1 = 0xf00;
            }
            bVar12 = (puVar8[-3] & 0xff00) == 0;
            if (bVar12) {
              unaff_lr = puVar8[-3] & 0xf0;
            }
            uVar6 = puVar8[-4];
            if (!bVar12) {
              unaff_lr = 0xf0;
            }
            bVar12 = (uVar6 & 0xff00) == 0;
            if (bVar12) {
              uVar6 = uVar6 >> 4;
            }
            in_r12 = (uint)uVar6;
            if (!bVar12) {
              in_r12 = 0xf;
            }
            uVar1 = uVar1 | unaff_lr | in_r12;
            *(ushort *)((int)puVar4 + 2) = (ushort)uVar1;
          }
LAB_000834a0:
          puVar4 = puVar4 + 1;
          puVar8 = puVar8 + 8;
          if (puVar4 == puVar11) goto LAB_00083556;
        }
        uVar7 = puVar8[-6];
        if ((uVar6 & 0xf000) != 0) {
          if ((uVar7 & 0xff00) == 0) {
            uVar1 = (uVar7 & 0xf0) << 4;
          }
          else {
            uVar1 = 0xf00;
          }
          bVar12 = (puVar8[-7] & 0xff00) == 0;
          if (bVar12) {
            unaff_lr = puVar8[-7] & 0xf0;
          }
          uVar6 = puVar8[-8];
          if (!bVar12) {
            unaff_lr = 0xf0;
          }
          bVar12 = (uVar6 & 0xff00) == 0;
          if (bVar12) {
            uVar6 = uVar6 >> 4;
          }
          in_r12 = (uint)uVar6;
          if (!bVar12) {
            in_r12 = 0xf;
          }
          uVar1 = uVar1 | unaff_lr | in_r12;
          *(ushort *)puVar4 = (ushort)uVar1;
          goto LAB_000834a0;
        }
        bVar12 = (uVar7 & 0xff00) == 0;
        puVar5 = puVar4 + 1;
        if (bVar12) {
          in_r12 = (uint)uVar7 << 4;
        }
        if (bVar12) {
          uVar1 = in_r12 & 0xf00;
        }
        else {
          uVar1 = 0xf00;
        }
        bVar12 = (puVar8[-7] & 0xff00) == 0;
        if (bVar12) {
          unaff_lr = puVar8[-7] & 0xf0;
        }
        if (!bVar12) {
          unaff_lr = 0xf0;
        }
        uVar1 = uVar1 | unaff_lr;
        bVar12 = (puVar8[-8] & 0xff00) == 0;
        if (bVar12) {
          unaff_lr = (int)(uint)puVar8[-8] >> 4;
        }
        if (!bVar12) {
          unaff_lr = 0xf;
        }
        in_r12 = uVar1 | unaff_lr;
        if ((puVar8[-2] & 0xff00) == 0) {
          uVar1 = (puVar8[-2] & 0xf0) << 4;
        }
        else {
          uVar1 = 0xf00;
        }
        bVar12 = (puVar8[-3] & 0xff00) == 0;
        if (bVar12) {
          unaff_r8 = puVar8[-3] & 0xf0;
        }
        if (!bVar12) {
          unaff_r8 = 0xf0;
        }
        if ((puVar8[-4] & 0xff00) == 0) {
          unaff_lr = (int)(uint)puVar8[-4] >> 4;
        }
        else {
          unaff_lr = 0xf;
        }
        uVar1 = in_r12 | (uVar1 | unaff_r8 | unaff_lr) << 0x10;
        *puVar4 = uVar1;
        puVar4 = puVar5;
        puVar8 = puVar8 + 8;
      } while (puVar5 != puVar11);
LAB_00083556:
      uVar6 = (ushort)uVar1;
      puVar2 = puVar2 + iVar10 * 8;
      puVar4 = puVar11;
    }
    if ((iVar9 << 0x1f < 0) && ((puVar2[3] & 0xf000) == 0)) {
      if ((puVar2[2] & 0xff00) == 0) {
        uVar7 = (puVar2[2] & 0xf0) << 4;
      }
      else {
        uVar7 = 0xf00;
      }
      bVar12 = (puVar2[1] & 0xff00) == 0;
      if (bVar12) {
        uVar6 = puVar2[1] & 0xf0;
      }
      if (!bVar12) {
        uVar6 = 0xf0;
      }
      if ((*puVar2 & 0xff00) == 0) {
        uVar3 = *puVar2 >> 4;
      }
      else {
        uVar3 = 0xf;
      }
      *(ushort *)puVar4 = uVar7 | uVar6 | uVar3;
      return;
    }
  }
  else if (iVar9 != 0) {
    do {
      if ((puVar2[3] & 0xf000) == 0) {
        if ((puVar2[2] & 0xff00) == 0) {
          uVar6 = (puVar2[2] & 0xf0) << 4;
        }
        else {
          uVar6 = 0xf00;
        }
        bVar12 = (puVar2[1] & 0xff00) == 0;
        if (bVar12) {
          unaff_r5 = puVar2[1] & 0xf0;
        }
        if (!bVar12) {
          unaff_r5 = 0xf0;
        }
        if ((*puVar2 & 0xff00) == 0) {
          uVar7 = *puVar2 >> 4;
        }
        else {
          uVar7 = 0xf;
        }
        *(ushort *)puVar4 = uVar6 | unaff_r5 | uVar7;
      }
      iVar9 = iVar9 + -1;
      puVar4 = (uint *)((int)puVar4 + iVar10 * 2);
      puVar2 = puVar2 + 4;
    } while (iVar9 != 0);
  }
  return;
}
