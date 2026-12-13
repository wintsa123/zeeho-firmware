// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：FUN_ram_02d1fb26
// 地址：0x2d1fb26
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1fb26(int param_1)

{
  FUN_ram_02d48a1a(*(undefined1 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
