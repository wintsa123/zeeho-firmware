// 功能：功能未能确认；可见将 750000 写入 DAT_c0809da8 的操作。
// 名称：sched_init_granularity
// 地址：0xc0437da0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sched_init_granularity(void)

{
  DAT_c0809da8 = 750000;
  DAT_c0809dac = 6000000;
  DAT_c0809da4 = 1000000;
  return;
}
