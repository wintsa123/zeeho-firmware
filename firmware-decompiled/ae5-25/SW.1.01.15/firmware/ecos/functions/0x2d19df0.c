// 功能：功能未能确认；检查条件 param_1 < 0x40000000。
// 名称：FUN_ram_02d19df0
// 地址：0x2d19df0
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d19df0(uint param_1)

{
  uint uVar1;
  int unaff_gp;

  uVar1 = *(int *)(unaff_gp + -0x20e14) * 0x100000;
  if (param_1 < uVar1) {
    return false;
  }
  if (param_1 < 0x40000000) {
    return true;
  }
  return uVar1 + 0x40000000 <= param_1;
}
