// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x3c 处的操作。
// 名称：FUN_ram_02e66436
// 地址：0x2e66436
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e66436(int param_1)

{
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 0x3c) = 0;
  }
  return;
}
