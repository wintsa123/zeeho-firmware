// 功能：功能未能确认；可见对 netif_carrier_off、netif_tx_stop_all_queues 的调用。
// 名称：_rtw_mi_netif_caroff_qstop
// 地址：0x3c06a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_netif_caroff_qstop(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x46a4);
  netif_carrier_off(uVar1);
  netif_tx_stop_all_queues(uVar1);
  return 1;
}
