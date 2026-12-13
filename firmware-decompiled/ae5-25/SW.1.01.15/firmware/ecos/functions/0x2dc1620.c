// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x24c 处的操作。
// 名称：FUN_ram_02dc1620
// 地址：0x2dc1620
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc1620(int param_1)

{
  *(undefined4 *)(param_1 + 0x24c) = 0;
  *(undefined4 *)(param_1 + 0x248) = 0;
  FUN_ram_02dc4f00(param_1 + 0x48);
  return;
}
