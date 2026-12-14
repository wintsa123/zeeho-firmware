// 功能：唤醒指定发送子队列：校验子队列索引小于 dev->num_tx_queues，清除该队列的停止/XOFF 状态位并调用 __netif_schedule 重新调度 qdisc 发送。
// 名称：netif_wake_subqueue
// 地址：0xc0627038
// 组件：Linux
// 反编译器：Ghidra 12.2

void netif_wake_subqueue(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char in_CY;
  char in_OV;
  byte in_Q;

  iVar1 = param_2 * 0x78 + *(int *)(param_1 + 0x228);
  disableIRQinterrupts();
  uVar2 = *(uint *)(iVar1 + 0x40);
  *(uint *)(iVar1 + 0x40) = uVar2 & 0xfffffffe;
  iVar3 = uVar2 << 0x1f;
  if (iVar3 < 0) {
    __netif_schedule(*(undefined4 *)(iVar1 + 4),iVar1,
                     (uint)(byte)(in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,iVar3,param_4);
    return;
  }
  return;
}
