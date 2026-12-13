// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x309 处的操作。
// 名称：ex_halbtc8821c2ant_init_coex_dm
// 地址：0x110766
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c2ant_init_coex_dm(int param_1)

{
  *(undefined1 *)(param_1 + 0x309) = 0;
  *(undefined1 *)(param_1 + 0x36b) = 1;
  *(undefined1 *)(param_1 + 0x36a) = 0;
  return;
}
