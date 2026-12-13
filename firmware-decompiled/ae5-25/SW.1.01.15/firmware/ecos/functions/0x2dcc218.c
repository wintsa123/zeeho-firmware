// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x160 处的操作。
// 名称：FUN_ram_02dcc218
// 地址：0x2dcc218
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc218(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x160) = param_2;
  return 0;
}
