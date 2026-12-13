// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x37f0 处的操作。
// 名称：FUN_ram_02e16396
// 地址：0x2e16396
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e16396(int param_1)

{
  *(undefined1 **)(param_1 + 0xfc) = &LAB_ram_02e1556c;
  *(undefined1 **)(param_1 + 0xe0) = &LAB_ram_02e1556c;
  *(undefined4 *)(param_1 + 0x37f0) = 0;
  *(undefined1 *)(param_1 + 0x2b24) = 0;
  *(undefined1 *)(param_1 + 0x2b23) = 0;
  *(undefined4 *)(param_1 + 0x37d4) = 0;
  *(undefined1 *)(param_1 + 0x37d8) = 0;
  return;
}
