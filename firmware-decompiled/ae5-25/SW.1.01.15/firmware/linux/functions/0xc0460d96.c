// 功能：打印指定 CPU 的当前任务：先 printk 输出 CPU 行，再取该 CPU 的 current 调用 sched_show_task。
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
