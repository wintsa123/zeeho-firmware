// 功能：运行当前 CPU 上所有待处理 irq_work：分别处理普通队列 DAT_c08186f8 与 lazy 队列 DAT_c08186fc。
// 名称：irq_work_run
// 地址：0xc045e874
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_work_run(void)

{
  irq_work_run_list(&DAT_c08186f8);
  irq_work_run_list(&DAT_c08186fc);
  return;
}
