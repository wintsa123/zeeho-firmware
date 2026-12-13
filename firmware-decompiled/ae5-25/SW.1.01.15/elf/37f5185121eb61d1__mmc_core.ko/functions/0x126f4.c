// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x1b4 处的操作。
// 名称：mmc_retune_timer
// 地址：0x126f4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_retune_timer(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1c) < 0) {
    *(undefined4 *)(param_1 + 0x1b4) = 1;
  }
  return;
}
