// 功能：USB Ethernet 发送完成回调：按请求状态更新 netdev 统计（成功累加 tx_bytes，失败累加 tx_errors 并打印），累加 tx_packets；关中断把请求挂回空闲请求链表，__dev_kfree_skb_any 释放发送 skb，netif_tx_wake_queue 唤醒网络栈发送队列。
// 名称：tx_complete
// 地址：0xc05ddf60
// 组件：Linux
// 反编译器：Ghidra 12.2

void tx_complete(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar2 = *(int *)(param_2 + 0x2c);
  iVar4 = *param_1;
  iVar5 = *(int *)(param_2 + 0x20);
  if (iVar2 != -0x68) {
    if (iVar2 == 0) {
      *(int *)(*(int *)(iVar4 + 4) + 0xd4) =
           *(int *)(*(int *)(iVar4 + 4) + 0xd4) + *(int *)(iVar5 + 0x54);
    }
    else if (iVar2 != -0x6c) {
      *(int *)(*(int *)(iVar4 + 4) + 0xdc) = *(int *)(*(int *)(iVar4 + 4) + 0xdc) + 1;
      printk(&DAT_c0778c94,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(param_2 + 0x2c));
    }
  }
  *(int *)(*(int *)(iVar4 + 4) + 0xcc) = *(int *)(*(int *)(iVar4 + 4) + 0xcc) + 1;
  iVar2 = *(int *)(iVar4 + 0xc);
  *(int *)(iVar2 + 4) = param_2 + 0x24;
  *(int *)(param_2 + 0x24) = iVar2;
  *(int **)(param_2 + 0x28) = (int *)(iVar4 + 0xc);
  *(int *)(iVar4 + 0xc) = param_2 + 0x24;
  __dev_kfree_skb_any(iVar5,1);
  piVar3 = (int *)(iVar4 + 0x1c);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + -1;
  if (*(int *)(*(int *)(iVar4 + 4) + 0x30) << 0x1d < 0) {
    return;
  }
  netif_tx_wake_queue(*(undefined4 *)(*(int *)(iVar4 + 4) + 0x228));
  return;
}
