// 功能：将中断请求挂入 fiq 的 interrupts 队列并唤醒等待者，随后发送 SIGIO 异步通知；仅在请求尚未入队时执行插入。
// 名称：queue_interrupt.part.0
// 地址：0xc04ded3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void queue_interrupt_part_0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = param_2 + 8;
  if (iVar1 == *(int *)(param_2 + 8)) {
    piVar2 = *(int **)(param_1 + 0x24);
    *(int *)(param_1 + 0x24) = iVar1;
    *(int *)(param_2 + 8) = param_1 + 0x20;
    *(int **)(param_2 + 0xc) = piVar2;
    *piVar2 = iVar1;
    __wake_up_locked(param_1 + 4,3,1);
  }
  kill_fasync(param_1 + 0x48,0x1d,0x20001);
  return;
}
