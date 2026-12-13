// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1a4 处的操作。
// 名称：FUN_ram_02dfb32a
// 地址：0x2dfb32a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dfb32a(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1a4) = param_2;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  return;
}
