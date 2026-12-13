// 功能：功能未能确认；可见对 irq_work_run_list 的调用。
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
