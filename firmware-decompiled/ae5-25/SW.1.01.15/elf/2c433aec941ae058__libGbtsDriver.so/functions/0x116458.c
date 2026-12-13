// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00116458
// 地址：0x116458
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00116458(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  int iVar10;

  uVar7 = param_1 >> 3;
  if (uVar7 < 0x10) {
    if (param_2 == 0x2010) {
      DAT_00058eb0 = 0;
      DAT_00058eb4 = 0;
      DAT_00058eb8 = 0;
      _DAT_00058ebc = 0;
      DAT_00058ec0 = 0;
      DAT_00058ec4 = 0;
      DAT_00058ec8 = 0;
      _DAT_00058ecc = 0;
      return;
    }
    bVar2 = (byte)(1 << (param_1 & 7));
    bVar3 = bVar2 - 1;
    if (param_2 == 0x2011) {
      iVar9 = 0;
      do {
        bVar5 = *(byte *)((int)&DAT_00058eb0 + uVar7 + iVar9 * 0x10);
        if (0 < (int)(0x10 - uVar7)) {
          pbVar4 = (byte *)((int)&DAT_00058eb0 + uVar7 + iVar9 * 0x10);
          iVar6 = 0x10 - uVar7;
          bVar8 = 0;
          do {
            bVar1 = *pbVar4;
            *pbVar4 = bVar1 << 1 | bVar8;
            pbVar4 = pbVar4 + 1;
            iVar6 = iVar6 + -1;
            bVar8 = bVar1 >> 7;
          } while (iVar6 != 0);
        }
        iVar6 = (int)(short)((short)iVar9 + 1);
        *(byte *)((int)&DAT_00058eb0 + uVar7 + iVar9 * 0x10) =
             *(byte *)((int)&DAT_00058eb0 + uVar7 + iVar9 * 0x10) & ~bVar3 | bVar5 & bVar3;
        iVar9 = iVar6;
      } while (iVar6 < 2);
      *(byte *)((int)&DAT_00058eb0 + uVar7) = *(byte *)((int)&DAT_00058eb0 + uVar7) & ~bVar2;
      *(byte *)((int)&DAT_00058ec0 + uVar7) = *(byte *)((int)&DAT_00058ec0 + uVar7) & ~bVar2;
      return;
    }
    if (param_2 == 0x2012) {
      iVar9 = 0;
      do {
        iVar6 = iVar9 * 0x10;
        bVar2 = *(byte *)((int)&DAT_00058eb0 + uVar7 + iVar6);
        bVar5 = 0;
        if (0 < (int)(0x10 - uVar7)) {
          pbVar4 = &DAT_00058ebf + iVar6;
          iVar10 = 0x10 - uVar7;
          do {
            bVar8 = *pbVar4;
            *pbVar4 = bVar8 >> 1 | bVar5;
            bVar5 = bVar8 << 7;
            pbVar4 = pbVar4 + -1;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        iVar9 = (int)(short)((short)iVar9 + 1);
        *(byte *)((int)&DAT_00058eb0 + uVar7 + iVar6) =
             *(byte *)((int)&DAT_00058eb0 + uVar7 + iVar6) & ~bVar3 | bVar2 & bVar3;
      } while (iVar9 < 2);
    }
  }
  return;
}
