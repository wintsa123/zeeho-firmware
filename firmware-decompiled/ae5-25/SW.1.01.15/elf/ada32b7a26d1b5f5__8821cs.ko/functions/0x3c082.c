// 功能：功能未能确认；可见对 netif_tx_stop_all_queues 的调用。
// 名称：_rtw_mi_netif_stop_queue
// 地址：0x3c082
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_netif_stop_queue(int param_1)

{
  netif_tx_stop_all_queues(*(undefined4 *)(param_1 + 0x46a4));
  return 1;
}
