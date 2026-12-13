// 功能：功能未能确认。
// 名称：FUN_ram_02da1da0
// 地址：0x2da1da0
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02da1da0(uint param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  iVar3 = *(int *)(param_2 + 0x3c4);
  if (iVar3 == 0) {
    return 2;
  }
  iVar2 = *(int *)(unaff_gp + -0x1dff0) << 1;
  cVar1 = (char)(iVar2 / iVar3);
  if (iVar2 % iVar3 != 0) {
    cVar1 = cVar1 + '\x01';
  }
  return (int)(char)(((byte)(param_1 >> 3) & 1) + cVar1);
}
