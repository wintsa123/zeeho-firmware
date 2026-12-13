// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：dequeue_task_idle
// 地址：0xc0436804
// 组件：Linux
// 反编译器：Ghidra 12.2

void dequeue_task_idle(void)

{
  enableIRQinterrupts();
  printk(&DAT_c074e880);
  dump_stack();
  disableIRQinterrupts();
  return;
}
