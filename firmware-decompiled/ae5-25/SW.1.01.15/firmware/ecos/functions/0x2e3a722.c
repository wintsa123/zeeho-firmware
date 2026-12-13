// 功能：功能未能确认。
// 名称：FUN_ram_02e3a722
// 地址：0x2e3a722
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3a722(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = unaff_gp + 0x20134 + (*param_1 + 0xe0) * 4;
  param_1[2] = *(byte *)(iVar2 + 2);
  bVar1 = *(byte *)(iVar2 + 1);
  param_1[3] = *(byte *)(iVar2 + 3);
  param_1[1] = bVar1;
  return;
}
