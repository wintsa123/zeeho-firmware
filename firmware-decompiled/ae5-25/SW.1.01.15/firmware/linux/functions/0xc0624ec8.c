// 功能：中断上下文中延迟释放 skb：将 skb 挂入每 CPU 的 completion_queue 并递增计数，队列由空转非空时 raise_softirq_irqoff 触发 NET_TX_SOFTIRQ 稍后统一释放。
// 名称：__dev_kfree_skb_irq
// 地址：0xc0624ec8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __dev_kfree_skb_irq(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (param_1[0x2c] == 1) {
    param_1[0x2c] = 0;
  }
  else {
    piVar3 = param_1 + 0x2c;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 != 0) {
      return;
    }
  }
  param_1[6] = param_2;
  disableIRQinterrupts();
  *param_1 = DAT_c08345e8;
  DAT_c08345e8 = param_1;
  raise_softirq_irqoff(2);
  return;
}
