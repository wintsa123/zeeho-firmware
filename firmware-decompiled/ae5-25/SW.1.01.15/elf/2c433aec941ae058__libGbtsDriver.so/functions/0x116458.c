// 功能：QCA6125 补丁 0x50dd8，将输入拆成位图的字节和位索引，限制字节下标小于 16，按命令 0x2010 清表或分组更新掩码。
// 名称：FUN_00116458
// 地址：0x116458
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x50dd8 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00116458(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar8 = _DAT_000510e0;
  uVar6 = param_1 >> 3;
  if (uVar6 < 0x10) {
    param_2 = param_2 + _DAT_000510d8;
    if (param_2 == 0) {
      *(undefined4 *)(_DAT_000510e0 + 0x54) = 0;
      *(undefined4 *)(iVar8 + 0x58) = 0;
      *(undefined4 *)(iVar8 + 0x5c) = 0;
      *(undefined4 *)(iVar8 + 0x60) = 0;
      *(undefined4 *)(iVar8 + 100) = 0;
      *(undefined4 *)(iVar8 + 0x68) = 0;
      *(undefined4 *)(iVar8 + 0x6c) = 0;
      *(undefined4 *)(iVar8 + 0x70) = 0;
      return;
    }
    bVar2 = (byte)(1 << (param_1 & 7));
    bVar3 = bVar2 - 1;
    if (param_2 == 1) {
      iVar8 = 0;
      do {
        iVar10 = iVar8 * 0x10 + _DAT_000510dc;
        bVar5 = *(byte *)(iVar10 + uVar6);
        if (0 < (int)(0x10 - uVar6)) {
          pbVar4 = (byte *)(iVar10 + uVar6);
          iVar9 = 0x10 - uVar6;
          bVar7 = 0;
          do {
            bVar1 = *pbVar4;
            *pbVar4 = bVar1 << 1 | bVar7;
            pbVar4 = pbVar4 + 1;
            iVar9 = iVar9 + -1;
            bVar7 = bVar1 >> 7;
          } while (iVar9 != 0);
        }
        iVar8 = (int)(short)((short)iVar8 + 1);
        *(byte *)(iVar10 + uVar6) = *(byte *)(iVar10 + uVar6) & ~bVar3 | bVar5 & bVar3;
        iVar10 = _DAT_000510dc;
      } while (iVar8 < 2);
      *(byte *)(_DAT_000510dc + uVar6) = *(byte *)(_DAT_000510dc + uVar6) & ~bVar2;
      *(byte *)(uVar6 + iVar10 + 0x10) = *(byte *)(uVar6 + iVar10 + 0x10) & ~bVar2;
      return;
    }
    if (param_2 == 2) {
      iVar8 = 0;
      do {
        iVar10 = iVar8 * 0x10 + _DAT_000510dc;
        bVar2 = *(byte *)(iVar10 + uVar6);
        bVar5 = 0;
        if (0 < (int)(0x10 - uVar6)) {
          pbVar4 = (byte *)(iVar10 + 0xf);
          iVar9 = 0x10 - uVar6;
          do {
            bVar7 = *pbVar4;
            *pbVar4 = bVar7 >> 1 | bVar5;
            bVar5 = bVar7 << 7;
            pbVar4 = pbVar4 + -1;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        iVar8 = (int)(short)((short)iVar8 + 1);
        *(byte *)(iVar10 + uVar6) = *(byte *)(iVar10 + uVar6) & ~bVar3 | bVar2 & bVar3;
      } while (iVar8 < 2);
    }
  }
  return;
}
