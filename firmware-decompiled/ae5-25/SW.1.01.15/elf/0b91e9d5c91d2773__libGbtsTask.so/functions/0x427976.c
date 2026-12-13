// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00427976
// 地址：0x427976
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00427976(uint param_1,int param_2)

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

  uVar6 = param_1 >> 3;
  if (uVar6 < 0x10) {
    if (param_2 == 0x200feff5) {
      _DAT_8e5c0059 = 0;
      _DAT_8e5c005d = 0;
      _DAT_8e5c0061 = 0;
      _DAT_8e5c0065 = 0;
      _DAT_8e5c0069 = 0;
      _DAT_8e5c006d = 0;
      _DAT_8e5c0071 = 0;
      _DAT_8e5c0075 = 0;
      return;
    }
    bVar2 = (byte)(1 << (param_1 & 7));
    bVar3 = bVar2 - 1;
    if (param_2 == 0x200feff6) {
      iVar8 = 0;
      do {
        iVar10 = iVar8 * 0x10 + -0x714f0001;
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
      } while (iVar8 < 2);
      *(byte *)(uVar6 + 0x8e5c0005) = *(byte *)(uVar6 + 0x8e5c0005) & ~bVar2;
      *(byte *)(uVar6 + 0x8e5c0015) = *(byte *)(uVar6 + 0x8e5c0015) & ~bVar2;
      return;
    }
    if (param_2 == 0x200feff7) {
      iVar8 = 0;
      do {
        iVar10 = iVar8 * 0x10 + -0x714f0001;
        bVar2 = *(byte *)(iVar10 + uVar6);
        bVar5 = 0;
        if (0 < (int)(0x10 - uVar6)) {
          pbVar4 = (byte *)(iVar8 * 0x10 + -0x714efff2);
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
