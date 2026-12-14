// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00088870、LAB_00088882，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000887d4
// 地址：0x887d4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000887d4(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;

  iVar1 = *(int *)(param_1 + 0x170);
  iVar9 = *(int *)(param_1 + 0x158);
  puVar2 = *(undefined1 **)(param_1 + 0xd8);
  iVar11 = *(int *)(param_1 + 0x168);
  if (*(int *)(param_1 + 0x80) != 0) {
    puVar12 = puVar2 + *(int *)(param_1 + 0x80);
    do {
      iVar6 = iVar1 >> 0x10;
      iVar1 = iVar1 + iVar11;
      iVar6 = iVar9 + iVar6 * 8;
      if ((*(ushort *)(iVar6 + 6) & 0xf000) == 0) {
        uVar5 = *(ushort *)(iVar6 + 4);
        if ((uVar5 & 0xff00) != 0) {
          uVar5 = 0xff;
        }
        *puVar2 = (char)uVar5;
      }
      puVar2 = puVar2 + 1;
    } while (puVar12 != puVar2);
    if (*(int *)(param_1 + 0x108) << 0x1f < 0) {
      iVar6 = *(int *)(param_1 + 0x80) >> 1;
      iVar1 = *(int *)(param_1 + 0x170) >> 1;
      if (iVar6 != 0) {
        pbVar13 = *(byte **)(param_1 + 0xe0) + iVar6;
        pbVar3 = *(byte **)(param_1 + 0xe0);
        pbVar10 = *(byte **)(param_1 + 0xdc);
        do {
          while( true ) {
            iVar6 = iVar1 >> 0x10;
            iVar15 = iVar9 + iVar6 * 8;
            iVar7 = iVar1 + iVar11 >> 0x10;
            iVar14 = iVar9 + iVar7 * 8;
            if ((*(ushort *)(iVar15 + 6) & 0xf000) != 0) break;
            if ((*(ushort *)(iVar14 + 6) & 0xf000) != 0) {
              uVar5 = *(ushort *)(iVar9 + iVar6 * 8);
              uVar8 = (uint)uVar5;
              if ((uVar5 & 0xff00) != 0) {
                uVar8 = 0xff;
              }
              *pbVar10 = (byte)((int)(uVar8 + *pbVar10) >> 1);
              uVar5 = *(ushort *)(iVar15 + 2);
LAB_00088870:
              uVar8 = (uint)uVar5;
              if ((uVar5 & 0xff00) != 0) {
                uVar8 = 0xff;
              }
              *pbVar3 = (byte)((int)(uVar8 + *pbVar3) >> 1);
              goto LAB_00088882;
            }
            pbVar4 = pbVar3 + 1;
            iVar1 = iVar1 + iVar11 * 2;
            uVar8 = (int)((uint)*(ushort *)(iVar9 + iVar7 * 8) +
                         (uint)*(ushort *)(iVar9 + iVar6 * 8)) >> 1;
            if ((uVar8 & 0xff00) != 0) {
              uVar8 = 0xff;
            }
            *pbVar10 = (byte)uVar8;
            uVar8 = (int)((uint)*(ushort *)(iVar15 + 2) + (uint)*(ushort *)(iVar14 + 2)) >> 1;
            if ((uVar8 & 0xff00) != 0) {
              uVar8 = 0xff;
            }
            *pbVar3 = (byte)uVar8;
            pbVar3 = pbVar4;
            pbVar10 = pbVar10 + 1;
            if (pbVar13 == pbVar4) {
              return;
            }
          }
          if ((*(ushort *)(iVar14 + 6) & 0xf000) == 0) {
            uVar5 = *(ushort *)(iVar9 + iVar7 * 8);
            uVar8 = (uint)uVar5;
            if ((uVar5 & 0xff00) != 0) {
              uVar8 = 0xff;
            }
            *pbVar10 = (byte)((int)(uVar8 + *pbVar10) >> 1);
            uVar5 = *(ushort *)(iVar14 + 2);
            goto LAB_00088870;
          }
LAB_00088882:
          pbVar3 = pbVar3 + 1;
          pbVar10 = pbVar10 + 1;
          iVar1 = iVar1 + iVar11 * 2;
        } while (pbVar13 != pbVar3);
      }
    }
  }
  return;
}
