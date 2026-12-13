// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2d4e0 处的操作。
// 名称：FUN_ram_02d8f754
// 地址：0x2d8f754
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8f754(int param_1)

{
  *(undefined4 *)(param_1 + 0x2d4e0) = 0;
  *(undefined4 *)(param_1 + 0x2d4e4) = 2;
  *(undefined4 *)(param_1 + 0x2d4e8) = 0;
  *(undefined4 *)(param_1 + 0x2d4f4) = 0;
  *(undefined4 *)(param_1 + 0x2d4f8) = 2;
  *(undefined4 *)(param_1 + 0x2d4ec) = 0;
  *(undefined4 *)(param_1 + 0x2d4fc) = 0;
  *(undefined4 *)(param_1 + 0x2d504) = 0;
  return 1;
}
