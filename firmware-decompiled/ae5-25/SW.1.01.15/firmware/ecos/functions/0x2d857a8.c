// 功能：功能未能确认；可见将 180000 写入 param_1 偏移 0x168 处的操作。
// 名称：FUN_ram_02d857a8
// 地址：0x2d857a8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d857a8(int param_1)

{
  *(undefined4 *)(param_1 + 0x168) = 180000;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 10;
  *(undefined4 *)(param_1 + 0x164) = 10;
  *(undefined4 *)(param_1 + 0x170) = 18000;
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x178) = 18000;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  return;
}
