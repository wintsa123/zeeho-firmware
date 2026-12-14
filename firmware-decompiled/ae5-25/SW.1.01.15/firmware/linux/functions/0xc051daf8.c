// 功能：切换队列 flush 排队能力标志：参数为 0 时置位 QUEUE_FLAG_FLUSH_NQ 禁止排队，非 0 时清除该标志。
// 名称：blk_queue_flush_queueable
// 地址：0xc051daf8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_flush_queueable(int param_1,int param_2)

{
  disableIRQinterrupts();
  if (param_2 == 0) {
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) | 0x2000000;
    enableIRQinterrupts();
    return;
  }
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) & 0xfdffffff;
  enableIRQinterrupts();
  return;
}
