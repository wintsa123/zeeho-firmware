// 功能：功能未能确认。
// 名称：FUN_ram_02e40a0e
// 地址：0x2e40a0e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e40a0e(ushort param_1)

{
  int unaff_gp;

  if (((byte)param_1 < 5) && ((param_1 >> 8) - 6 < 3)) {
    *(byte *)(unaff_gp + 0xee0) = (byte)param_1;
    *(char *)(unaff_gp + 0xee1) = (char)(param_1 >> 8);
    *(undefined1 *)(unaff_gp + 0xeec) = 1;
    return 0;
  }
  return 1;
}
