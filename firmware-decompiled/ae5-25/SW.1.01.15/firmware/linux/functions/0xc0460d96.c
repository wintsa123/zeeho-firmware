// 功能：功能未能确认；可见对 printk、sched_show_task 的调用。
// 名称：dump_cpu_task
// 地址：0xc0460d96
// 组件：Linux
// 反编译器：Ghidra 12.2

void dump_cpu_task(undefined4 param_1)

{
  printk(&DAT_c074e84c,param_1);
  sched_show_task(DAT_c0809cbc);
  return;
}
