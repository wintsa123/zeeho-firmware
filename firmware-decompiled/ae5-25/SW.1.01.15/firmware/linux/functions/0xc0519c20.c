// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：blk_delay_work
// 地址：0xc0519c20
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_delay_work(int param_1)

{
  disableIRQinterrupts();
  __blk_run_queue(param_1 + -0x94);
  enableIRQinterrupts();
  return;
}
