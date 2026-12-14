// 功能：非中断上下文收包入口：调用 netif_rx_internal 将 skb 放入 backlog，若 softirq 未运行则执行 do_softirq 立即处理待处理收包，返回入队结果。
// 名称：netif_rx_ni
// 地址：0xc06281c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 netif_rx_ni(void)

{
  undefined4 uVar1;

  uVar1 = netif_rx_internal();
  if (_DAT_c0838000 == 0) {
    return uVar1;
  }
  do_softirq();
  return uVar1;
}
