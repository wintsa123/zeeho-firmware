// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0007e9d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007e88c
// 地址：0x7e88c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0007e88c(int param_1)

{
  ushort *puVar1;
  ushort *puVar2;
  uint *puVar3;
  ushort uVar4;
  uint uVar5;
  ushort *puVar6;
  uint *puVar7;
  ushort uVar8;
  ushort *puVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  ushort uVar14;
  uint unaff_lr;
  uint uVar15;
  bool bVar16;

  iVar11 = *(int *)(param_1 + 0xf4);
  iVar10 = *(int *)(param_1 + 0x80);
  puVar6 = *(ushort **)(param_1 + 0x158);
  puVar7 = *(uint **)(param_1 + 0xd8);
  if (iVar11 == 1) {
    if ((int)puVar7 << 0x1e < 0) {
      if ((puVar6[3] & 0xf000) == 0) {
        uVar8 = 0xf800;
        if ((puVar6[2] & 0xff00) == 0) {
          uVar8 = (puVar6[2] & 0xf8) << 8;
        }
        if ((puVar6[1] & 0xff00) == 0) {
          uVar4 = (puVar6[1] & 0xfc) << 3;
        }
        else {
          uVar4 = 0x7e0;
        }
        if ((*puVar6 & 0xff00) == 0) {
          uVar14 = *puVar6 >> 3;
        }
        else {
          uVar14 = 0x1f;
        }
        *(ushort *)puVar7 = uVar8 | uVar4 | uVar14;
      }
      puVar6 = puVar6 + 4;
      puVar7 = (uint *)((int)puVar7 + 2);
      iVar10 = iVar10 + -1;
    }
    iVar11 = iVar10 >> 1;
    if (iVar11 != 0) {
      puVar9 = puVar6 + 8;
      puVar12 = puVar7 + iVar11;
LAB_0007e9d4:
      do {
        if ((puVar9[-5] & 0xf000) == 0) {
          uVar8 = puVar9[-6];
          if ((puVar9[-1] & 0xf000) == 0) {
            bVar16 = (uVar8 & 0xff00) == 0;
            if (bVar16) {
              unaff_lr = (uint)uVar8 << 8;
            }
            if (bVar16) {
              uVar15 = unaff_lr & 0xf800;
            }
            else {
              uVar15 = 0xf800;
            }
            puVar1 = puVar9 + -4;
            if ((puVar9[-7] & 0xff00) == 0) {
              uVar5 = (puVar9[-7] & 0xfc) << 3;
            }
            else {
              uVar5 = 0x7e0;
            }
            puVar3 = puVar7 + 1;
            if ((puVar9[-8] & 0xff00) == 0) {
              uVar13 = (int)(uint)puVar9[-8] >> 3;
            }
            else {
              uVar13 = 0x1f;
            }
            unaff_lr = uVar15 | uVar5 | uVar13;
            puVar2 = puVar9 + -3;
            if ((puVar9[-2] & 0xff00) == 0) {
              uVar15 = (puVar9[-2] & 0xf8) << 8;
            }
            else {
              uVar15 = 0xf800;
            }
            puVar9 = puVar9 + 8;
            if ((*puVar2 & 0xff00) == 0) {
              uVar5 = (*puVar2 & 0xfc) << 3;
            }
            else {
              uVar5 = 0x7e0;
            }
            if ((*puVar1 & 0xff00) == 0) {
              uVar13 = (int)(uint)*puVar1 >> 3;
            }
            else {
              uVar13 = 0x1f;
            }
            *puVar7 = unaff_lr | (uVar15 | uVar5 | uVar13) << 0x10;
            puVar7 = puVar3;
            if (puVar3 == puVar12) break;
            goto LAB_0007e9d4;
          }
          bVar16 = (uVar8 & 0xff00) == 0;
          if (bVar16) {
            uVar8 = (ushort)((uVar8 & 0xf8) << 8);
          }
          if (!bVar16) {
            uVar8 = 0xf800;
          }
          if ((puVar9[-7] & 0xff00) == 0) {
            unaff_lr = (puVar9[-7] & 0xfc) << 3;
          }
          else {
            unaff_lr = 0x7e0;
          }
          if ((puVar9[-8] & 0xff00) == 0) {
            uVar4 = puVar9[-8] >> 3;
          }
          else {
            uVar4 = 0x1f;
          }
          *(ushort *)puVar7 = uVar8 | (ushort)unaff_lr | uVar4;
        }
        else if ((puVar9[-1] & 0xf000) == 0) {
          if ((puVar9[-2] & 0xff00) == 0) {
            uVar8 = (puVar9[-2] & 0xf8) << 8;
          }
          else {
            uVar8 = 0xf800;
          }
          if ((puVar9[-3] & 0xff00) == 0) {
            unaff_lr = (puVar9[-3] & 0xfc) << 3;
          }
          else {
            unaff_lr = 0x7e0;
          }
          if ((puVar9[-4] & 0xff00) == 0) {
            uVar4 = puVar9[-4] >> 3;
          }
          else {
            uVar4 = 0x1f;
          }
          *(ushort *)((int)puVar7 + 2) = uVar8 | (ushort)unaff_lr | uVar4;
        }
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 8;
      } while (puVar7 != puVar12);
      puVar6 = puVar6 + iVar11 * 8;
      puVar7 = puVar12;
    }
    if ((iVar10 << 0x1f < 0) && ((puVar6[3] & 0xf000) == 0)) {
      uVar8 = 0xf800;
      if ((puVar6[2] & 0xff00) == 0) {
        uVar8 = (puVar6[2] & 0xf8) << 8;
      }
      if ((puVar6[1] & 0xff00) == 0) {
        uVar4 = (puVar6[1] & 0xfc) << 3;
      }
      else {
        uVar4 = 0x7e0;
      }
      if ((*puVar6 & 0xff00) == 0) {
        uVar14 = *puVar6 >> 3;
      }
      else {
        uVar14 = 0x1f;
      }
      *(ushort *)puVar7 = uVar8 | uVar4 | uVar14;
      return;
    }
  }
  else if (iVar10 != 0) {
    do {
      if ((puVar6[3] & 0xf000) == 0) {
        if ((puVar6[2] & 0xff00) == 0) {
          uVar8 = (puVar6[2] & 0xf8) << 8;
        }
        else {
          uVar8 = 0xf800;
        }
        if ((puVar6[1] & 0xff00) == 0) {
          uVar4 = (puVar6[1] & 0xfc) << 3;
        }
        else {
          uVar4 = 0x7e0;
        }
        if ((*puVar6 & 0xff00) == 0) {
          uVar14 = *puVar6 >> 3;
        }
        else {
          uVar14 = 0x1f;
        }
        *(ushort *)puVar7 = uVar8 | uVar4 | uVar14;
      }
      iVar10 = iVar10 + -1;
      puVar7 = (uint *)((int)puVar7 + iVar11 * 2);
      puVar6 = puVar6 + 4;
    } while (iVar10 != 0);
  }
  return;
}
