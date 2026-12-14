// 功能：停止设备的所有发送队列：关中断遍历 dev->_tx 队列数组，对每个队列清除运行状态并挂起发送（设置 QUEUE_STATE_DRV_XOFF 等状态位）。
// 名称：netif_tx_stop_all_queues
// 地址：0xc0623d44
// 组件：Linux
// 反编译器：Ghidra 12.2

void netif_tx_stop_all_queues(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (*(int *)(param_1 + 0x22c) == 0) {
    return;
  }
  iVar1 = 0;
  uVar3 = 0;
  do {
    iVar2 = *(int *)(param_1 + 0x228) + iVar1;
    disableIRQinterrupts();
    *(uint *)(iVar2 + 0x40) = *(uint *)(iVar2 + 0x40) | 1;
    uVar3 = uVar3 + 1;
    iVar1 = iVar1 + 0x78;
  } while (uVar3 < *(uint *)(param_1 + 0x22c));
  return;
}
