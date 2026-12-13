// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xe98 处的操作。
// 名称：FUN_ram_02d7e16c
// 地址：0x2d7e16c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7e16c(int param_1)

{
  *(undefined1 *)(param_1 + 0xe98) = 1;
  return 0;
}
