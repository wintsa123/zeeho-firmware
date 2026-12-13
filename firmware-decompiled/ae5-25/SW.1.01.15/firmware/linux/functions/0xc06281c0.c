// 功能：功能未能确认；可见对 netif_rx_internal、do_softirq 的调用。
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
