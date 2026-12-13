// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：blk_mq_start_hw_queue
// 地址：0xc0522030
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_start_hw_queue(int param_1)

{
  disableIRQinterrupts();
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffe;
  blk_mq_run_hw_queue(param_1,0);
  return;
}
