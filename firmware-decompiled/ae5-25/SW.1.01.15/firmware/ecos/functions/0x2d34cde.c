// 功能：功能未能确认。
// 名称：FUN_ram_02d34cde
// 地址：0x2d34cde
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d34cde(short param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = (int)(short)(param_1 + -0x8000);
  sVar1 = (short)(((iVar2 * 0x1a39 >> 0xf) + -0x34b2) * iVar2 >> 0xf) + 0x5c05;
  iVar4 = (int)sVar1;
  iVar3 = iVar4 * iVar4 >> 0xf;
  iVar2 = (int)(short)(((iVar2 * (short)iVar3 >> 0xf) + iVar3 + -0x4000 & 0xffffU) << 1);
  return (int)(short)(sVar1 + (short)((iVar2 * ((iVar2 * 0x3000 >> 0xf) + -0x4000) >> 0xf) * iVar4
                                     >> 0xf));
}
