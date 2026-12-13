// 功能：功能未能确认。
// 名称：FUN_ram_02e36520
// 地址：0x2e36520
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e36520(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int unaff_gp;

  if ((((param_1 < 3) && (param_2 < 0x100)) && (param_3 < 0x100)) && (param_4 < 0x100)) {
    *(uint *)(unaff_gp + param_1 * 4 + 0x20230) = param_4 | param_3 << 8 | param_2 << 0x10;
    return 0;
  }
  return 4;
}
