// 功能：功能未能确认。
// 名称：FUN_0007ee90
// 地址：0x7ee90
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0007ee90(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = param_1 / 2 + -0x40000000 >> 0x10;
  iVar3 = iVar2 * iVar2 * -2;
  sVar1 = (short)((uint)iVar3 >> 0x10);
  iVar4 = (int)sVar1 * (int)sVar1 * 2 >> 0x10;
  return ((iVar2 * iVar2 * 2 >> 0x10) * iVar2 * 2 >> 1) +
         (iVar4 * iVar2 * 2 >> 0x10) * 0xe000 + param_1 / 2 + (iVar3 >> 1) + iVar4 * -0xa000 +
         0x40008000;
}
