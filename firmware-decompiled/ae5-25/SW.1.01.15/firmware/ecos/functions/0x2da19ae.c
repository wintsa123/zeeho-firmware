// 功能：功能未能确认；调用 FUN_ram_02d7f2ec、FUN_ram_02d7f2d4。
// 名称：FUN_ram_02da19ae
// 地址：0x2da19ae
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02da19ae(int param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = FUN_ram_02d7f2ec();
  if ((((*(uint *)(unaff_gp + -0x1dffc) >> 5 & 1) == 0) && (iVar1 == 0)) &&
     (iVar1 = FUN_ram_02d7f2d4(), iVar1 == 0)) {
    return *(uint *)(param_1 + 0x3cc) >> 0x1f;
  }
  return 1;
}
