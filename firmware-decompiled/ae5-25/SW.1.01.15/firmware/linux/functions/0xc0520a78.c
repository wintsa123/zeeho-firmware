// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：blk_mq_stop_hw_queue
// 地址：0xc0520a78
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_stop_hw_queue(int param_1)

{
  cancel_work(param_1 + 0xc);
  cancel_delayed_work(param_1 + 0x88);
  disableIRQinterrupts();
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
  return;
}
