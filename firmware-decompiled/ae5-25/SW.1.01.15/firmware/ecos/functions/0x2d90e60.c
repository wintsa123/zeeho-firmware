// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x2d4c3 处的操作。
// 名称：FUN_ram_02d90e60
// 地址：0x2d90e60
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d90e60(int param_1)

{
  *(undefined1 *)(param_1 + 0x2d4c3) = 1;
  *(undefined4 *)(param_1 + 0x2d59c) = 0;
  *(undefined4 *)(param_1 + 0x2d3b4) = 0;
  *(undefined4 *)(param_1 + 0x2d4bc) = 0;
  *(undefined4 *)(param_1 + 0x2d5a0) = 0;
  *(undefined4 *)(param_1 + 0x2d590) = 0;
  *(undefined4 *)(param_1 + 0x2d3b8) = 0;
  return;
}
