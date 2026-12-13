// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x5c 处的操作。
// 名称：FUN_ram_02d4c8c6
// 地址：0x2d4c8c6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4c8c6(int param_1)

{
  FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  FUN_ram_02e6869e("[PGC]: Still Count Down has been reset.\n");
  FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x1c));
  return;
}
