// 功能：功能未能确认。
// 名称：FUN_ram_02e21ca4
// 地址：0x2e21ca4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02e21ca4(char param_1)

{
  if ((byte)(param_1 - 1) < 3) {
    return (&DAT_ram_02eacc10)[(byte)(param_1 - 1)];
  }
  return 0;
}
