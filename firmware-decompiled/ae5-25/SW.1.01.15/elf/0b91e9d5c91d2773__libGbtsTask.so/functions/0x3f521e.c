// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f521e
// 地址：0x3f521e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f521e(uint param_1,int param_2)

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

  uVar7 = (param_1 & 0x7f) >> 3;
  if (param_2 == -0x6dbcffff) {
    _DAT_20100002 = 0;
    _DAT_20100006 = 0;
    _DAT_2010000a = 0;
    _DAT_2010000e = 0;
    _DAT_20100012 = 0;
    _DAT_20100016 = 0;
    _DAT_2010001a = 0;
    _DAT_2010001e = 0;
    return;
  }
  bVar2 = (byte)(1 << (param_1 & 7));
  bVar3 = bVar2 - 1;
  if (param_2 == -0x6dbcfffe) {
    iVar9 = 0;
    do {
      bVar5 = (&DAT_20100002)[uVar7 + iVar9 * 0x10];
      if (0 < (int)(0x10 - uVar7)) {
        pbVar4 = &DAT_20100002 + uVar7 + iVar9 * 0x10;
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
      (&DAT_20100002)[uVar7 + iVar9 * 0x10] =
           (&DAT_20100002)[uVar7 + iVar9 * 0x10] & ~bVar3 | bVar5 & bVar3;
      iVar9 = iVar6;
    } while (iVar6 < 2);
    param_1 = param_1 & 0xf;
    (&DAT_20100002)[param_1] = (&DAT_20100002)[param_1] & ~bVar2;
    (&DAT_20100012)[param_1] = (&DAT_20100012)[param_1] & ~bVar2;
    return;
  }
  if (param_2 == -0x6dbcfffd) {
    iVar9 = 0;
    do {
      iVar6 = iVar9 * 0x10;
      bVar2 = (&DAT_20100002)[uVar7 + iVar6];
      bVar5 = 0;
      if (0 < (int)(0x10 - uVar7)) {
        pbVar4 = (byte *)(iVar6 + 0x20100011);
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
      (&DAT_20100002)[uVar7 + iVar6] = (&DAT_20100002)[uVar7 + iVar6] & ~bVar3 | bVar2 & bVar3;
    } while (iVar9 < 2);
  }
  return;
}
