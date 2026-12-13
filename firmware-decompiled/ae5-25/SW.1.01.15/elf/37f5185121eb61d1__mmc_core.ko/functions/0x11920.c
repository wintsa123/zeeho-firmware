// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1a2 处的操作。
// 名称：mmc_set_timing
// 地址：0x11920
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_set_timing(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1a2) = param_2;
  (**(code **)(*(int *)(param_1 + 0x144) + 0xc))(param_1,param_1 + 0x198);
  return;
}
