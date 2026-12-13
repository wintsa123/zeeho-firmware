// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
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
