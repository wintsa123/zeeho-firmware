// 功能：功能未能确认。
// 名称：FUN_ram_02d277ae
// 地址：0x2d277ae
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d277ae(byte *param_1)

{
  uint uVar1;
  int unaff_gp;

  uVar1 = (uint)*param_1;
  if ((uVar1 < 0x46) && (*(int *)(unaff_gp + 0x7208 + uVar1 * 4) == -1)) {
    *(byte **)(unaff_gp + 0x7208 + uVar1 * 4) = param_1;
    return uVar1;
  }
  return 0x46;
}
