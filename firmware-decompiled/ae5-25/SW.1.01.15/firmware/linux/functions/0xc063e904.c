// 功能：功能未能确认；可见对 __netif_schedule 的调用。
// 名称：qdisc_watchdog
// 地址：0xc063e904
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 qdisc_watchdog(int param_1)

{
  __netif_schedule(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x30) + 0x2c) + 4));
  return 0;
}
