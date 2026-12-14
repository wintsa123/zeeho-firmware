// 功能：唤醒发送队列：校验队列索引后清除队列的停止标志，关中断修改状态并调用 __netif_schedule 触发发送软中断恢复流量。
// 名称：netif_tx_wake_queue
// 地址：0xc0627064
// 组件：Linux
// 反编译器：Ghidra 12.2

void netif_tx_wake_queue(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 0x40);
  uVar1 = uVar2 & 0xfffffffe;
  *(uint *)(param_1 + 0x40) = uVar1;
  iVar3 = uVar2 << 0x1f;
  if (iVar3 < 0) {
    __netif_schedule(*(undefined4 *)(param_1 + 4),uVar1,
                     (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,
                     iVar3,param_4);
    return;
  }
  return;
}
