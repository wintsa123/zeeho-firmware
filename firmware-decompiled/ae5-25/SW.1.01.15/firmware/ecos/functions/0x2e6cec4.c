// 功能：功能未能确认；检查条件 param_1 < 0x40000000。
// 名称：FUN_ram_02e6cec4
// 地址：0x2e6cec4
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e6cec4(uint param_1)

{
  int unaff_gp;

  if (param_1 < *(uint *)(unaff_gp + -0x1e638)) {
    return true;
  }
  if (param_1 < 0x40000000) {
    return false;
  }
  return param_1 < *(uint *)(unaff_gp + -0x1e638) + 0x40000000;
}
