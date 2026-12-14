// 功能：驱动收包通用入口：处理接收时间戳与流量拥塞统计，必要时 kfree_skb 丢弃，正常情况下调用 netif_rx_internal 把 skb 入 backlog 并触发 NET_RX 软中断，返回入队结果。
// 名称：netif_rx
// 地址：0xc06281bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netif_rx(undefined4 *param_1)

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
