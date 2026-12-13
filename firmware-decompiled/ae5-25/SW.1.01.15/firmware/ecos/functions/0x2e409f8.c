// 功能：功能未能确认；检查条件 param_1 < 2。
// 名称：FUN_ram_02e409f8
// 地址：0x2e409f8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e409f8(uint param_1)

{
  int unaff_gp;

  if (param_1 < 2) {
    *(uint *)(unaff_gp + 0xeb8) = param_1;
    return 0;
  }
  return 4;
}
