// 功能：内核内部收包入队：检查接收设备状态及 backlog 队列是否过载，过载时递增 dropped 统计并 kfree_skb 返回 1；否则把 skb 挂入当前 CPU 的 input_pkt_queue 并递增 queued 计数，队列由空转非空时 raise NET_RX softirq。
// 名称：netif_rx_internal
// 地址：0xc06280d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netif_rx_internal(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;

  puVar2 = DAT_c08345c4;
  disableIRQinterrupts();
  if ((-1 < *(int *)(param_1[5] + 0x30) << 0x1f) || (1000 < DAT_c08345f8)) {
    DAT_c08345ec = DAT_c08345ec + 1;
    piVar3 = (int *)(param_1[5] + 0x124);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    kfree_skb(param_1);
    return 1;
  }
  if ((DAT_c08345f8 == 0) &&
     (uVar4 = DAT_c0834608 | 1, iVar5 = DAT_c0834608 << 0x1f, DAT_c0834608 = uVar4, -1 < iVar5)) {
    DAT_c0834600 = &DAT_c08345c0;
    DAT_c08345c4 = &DAT_c0834600;
    DAT_c0834604 = puVar2;
    *puVar2 = &DAT_c0834600;
    __raise_softirq_irqoff(3);
  }
  *param_1 = &DAT_c08345f0;
  param_1[1] = DAT_c08345f4;
  *DAT_c08345f4 = param_1;
  DAT_c08345f4 = param_1;
  DAT_c08345f8 = DAT_c08345f8 + 1;
  return 0;
}
