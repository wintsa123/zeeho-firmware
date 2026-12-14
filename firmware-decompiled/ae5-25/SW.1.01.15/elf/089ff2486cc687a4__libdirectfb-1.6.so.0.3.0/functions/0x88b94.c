// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00088bfc、LAB_00088c5c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00088b94
// 地址：0x88b94
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00088b94(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  ushort *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;

  iVar2 = *(int *)(param_1 + 0x170);
  puVar3 = *(undefined1 **)(param_1 + 0xd8);
  iVar1 = *(int *)(param_1 + 0x158);
  iVar11 = *(int *)(param_1 + 0x168);
  if (*(int *)(param_1 + 0x80) == 0) {
    if (*(int *)(param_1 + 0xc0) == 0x10100810) {
      return;
    }
  }
  else {
    puVar12 = puVar3 + *(int *)(param_1 + 0x80);
    do {
      iVar8 = iVar2 >> 0x10;
      iVar2 = iVar2 + iVar11;
      iVar8 = iVar1 + iVar8 * 8;
      if ((*(ushort *)(iVar8 + 6) & 0xf000) == 0) {
        uVar6 = *(ushort *)(iVar8 + 4);
        if ((uVar6 & 0xff00) != 0) {
          uVar6 = 0xff;
        }
        *puVar3 = (char)uVar6;
      }
      puVar3 = puVar3 + 1;
    } while (puVar12 != puVar3);
    if (*(int *)(param_1 + 0xc0) == 0x10100810) goto LAB_00088bfc;
  }
  if (-1 < *(int *)(param_1 + 0x108) << 0x1f) {
    return;
  }
LAB_00088bfc:
  iVar8 = *(int *)(param_1 + 0x80) >> 1;
  iVar2 = *(int *)(param_1 + 0x170) >> 1;
  if (iVar8 != 0) {
    puVar13 = *(ushort **)(param_1 + 0xdc) + iVar8;
    puVar4 = *(ushort **)(param_1 + 0xdc);
    do {
      while( true ) {
        iVar8 = iVar2 >> 0x10;
        iVar15 = iVar1 + iVar8 * 8;
        iVar9 = iVar2 + iVar11 >> 0x10;
        iVar14 = iVar1 + iVar9 * 8;
        if ((*(ushort *)(iVar15 + 6) & 0xf000) == 0) break;
        if ((*(ushort *)(iVar14 + 6) & 0xf000) == 0) {
          uVar6 = *(ushort *)(iVar1 + iVar9 * 8);
          uVar10 = (uint)uVar6;
          uVar16 = (uint)*(ushort *)(iVar14 + 2);
          if ((uVar6 & 0xff00) != 0) {
            uVar10 = 0xff;
          }
          if ((*(ushort *)(iVar14 + 2) & 0xff00) != 0) {
            uVar16 = 0xff;
          }
          *puVar4 = (ushort)(((int)(uVar10 + (*puVar4 >> 8)) >> 1) << 8) |
                    (ushort)((int)(uVar16 + (*puVar4 & 0xff)) >> 1);
        }
LAB_00088c5c:
        puVar4 = puVar4 + 1;
        iVar2 = iVar2 + iVar11 * 2;
        if (puVar13 == puVar4) {
          return;
        }
      }
      if ((*(ushort *)(iVar14 + 6) & 0xf000) != 0) {
        uVar6 = *(ushort *)(iVar1 + iVar8 * 8);
        uVar10 = (uint)uVar6;
        uVar16 = (uint)*(ushort *)(iVar15 + 2);
        if ((uVar6 & 0xff00) != 0) {
          uVar10 = 0xff;
        }
        if ((*(ushort *)(iVar15 + 2) & 0xff00) != 0) {
          uVar16 = 0xff;
        }
        *puVar4 = (ushort)(((int)(uVar10 + (*puVar4 >> 8)) >> 1) << 8) |
                  (ushort)((int)(uVar16 + (*puVar4 & 0xff)) >> 1);
        goto LAB_00088c5c;
      }
      uVar6 = 0xff00;
      puVar5 = puVar4 + 1;
      iVar2 = iVar2 + iVar11 * 2;
      uVar10 = (int)((uint)*(ushort *)(iVar1 + iVar9 * 8) + (uint)*(ushort *)(iVar1 + iVar8 * 8)) >>
               1;
      if ((uVar10 & 0xff00) == 0) {
        uVar6 = (ushort)((uVar10 & 0xff) << 8);
      }
      uVar10 = (int)((uint)*(ushort *)(iVar15 + 2) + (uint)*(ushort *)(iVar14 + 2)) >> 1;
      uVar7 = (ushort)uVar10;
      if ((uVar10 & 0xff00) != 0) {
        uVar7 = 0xff;
      }
      *puVar4 = uVar6 | uVar7;
      puVar4 = puVar5;
    } while (puVar13 != puVar5);
  }
  return;
}
