// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2e9 处的操作。
// 名称：FUN_ram_02dc2b74
// 地址：0x2dc2b74
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc2b74(int param_1)

{
  *(undefined1 *)(param_1 + 0x2e9) = 0;
  *(undefined1 *)(param_1 + 0x2ea) = 0;
  *(undefined1 *)(param_1 + 0x2eb) = 0;
  *(undefined1 *)(param_1 + 0x2ec) = 0;
  *(undefined4 *)(param_1 + 0x2f0) = 0;
  *(undefined4 *)(param_1 + 0x2f4) = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  return;
}
