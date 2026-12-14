// 功能：调度指定发送队列的 qdisc：检查队列是否已停止或已被调度，未调度时调用 __netif_schedule 将其挂入发送软中断。
// 名称：netif_schedule_queue
// 地址：0xc0627024
// 组件：Linux
// 反编译器：Ghidra 12.2

void netif_schedule_queue(int param_1)

{
  if ((*(uint *)(param_1 + 0x40) & 3) == 0) {
    __netif_schedule(*(undefined4 *)(param_1 + 4));
    return;
  }
  return;
}
