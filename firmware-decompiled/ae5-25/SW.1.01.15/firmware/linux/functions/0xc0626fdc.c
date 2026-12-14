// 功能：调度 qdisc 发送：在关中断下把发送队列挂入 softnet output_queue，若队列尚未在运行列表中则置位并调用 raise_softirq_irqoff 触发 NET_TX_SOFTIRQ。
// 名称：__netif_schedule
// 地址：0xc0626fdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __netif_schedule(int param_1)

{
  uint uVar1;

  disableIRQinterrupts();
  uVar1 = *(uint *)(param_1 + 0x7c);
  *(uint *)(param_1 + 0x7c) = uVar1 | 1;
  if ((uVar1 & 1) == 0) {
    disableIRQinterrupts();
    *(undefined4 *)(param_1 + 0x80) = 0;
    *DAT_c08345e4 = param_1;
    DAT_c08345e4 = (int *)(param_1 + 0x80);
    raise_softirq_irqoff(2);
    return;
  }
  return;
}
