// 功能：将 1 写入 DAT_c0800860。
// 名称：sched_clock_init
// 地址：0xc0435c08
// 组件：Linux
// 反编译器：Ghidra 12.2

void sched_clock_init(void)

{
  DAT_c0800860 = 1;
  return;
}
