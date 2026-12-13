// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e3d00
// 地址：0xe3d00
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000e3d00(uint param_1,int param_2)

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

  uVar6 = (param_1 & 0x7f) >> 3;
  if (param_2 == 0x2010) {
                    /* WARNING: Read-only address (ram,0x00026dbc) is written */
    uRam00026dbc = 0;
                    /* WARNING: Read-only address (ram,0x00026dc0) is written */
    uRam00026dc0 = 0;
                    /* WARNING: Read-only address (ram,0x00026dc4) is written */
    uRam00026dc4 = 0;
                    /* WARNING: Read-only address (ram,0x00026dc8) is written */
    uRam00026dc8 = 0;
                    /* WARNING: Read-only address (ram,0x00026dcc) is written */
    uRam00026dcc = 0;
                    /* WARNING: Read-only address (ram,0x00026dd0) is written */
    uRam00026dd0 = 0;
                    /* WARNING: Read-only address (ram,0x00026dd4) is written */
    uRam00026dd4 = 0;
                    /* WARNING: Read-only address (ram,0x00026dd8) is written */
    uRam00026dd8 = 0;
    return;
  }
  bVar2 = (byte)(1 << (param_1 & 7));
  bVar3 = bVar2 - 1;
  if (param_2 == 0x2011) {
    iVar8 = 0;
    do {
      iVar10 = iVar8 * 0x10 + 0x26dbc;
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
    param_1 = param_1 & 0xf;
    *(byte *)(param_1 + 0x26dbc) = *(byte *)(param_1 + 0x26dbc) & ~bVar2;
    *(byte *)(param_1 + 0x26dcc) = *(byte *)(param_1 + 0x26dcc) & ~bVar2;
    return;
  }
  if (param_2 == 0x2012) {
    iVar8 = 0;
    do {
      iVar10 = iVar8 * 0x10 + 0x26dbc;
      bVar2 = *(byte *)(iVar10 + uVar6);
      bVar5 = 0;
      if (0 < (int)(0x10 - uVar6)) {
        pbVar4 = (byte *)(iVar8 * 0x10 + 0x26dcb);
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
  return;
}
