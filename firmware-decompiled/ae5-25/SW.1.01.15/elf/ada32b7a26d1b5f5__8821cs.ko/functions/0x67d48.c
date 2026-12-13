// 功能：功能未能确认；可见对 netif_rx 的调用。
// 名称：_rtw_netif_rx
// 地址：0x67d48
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_netif_rx(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x14) = param_1;
  netif_rx(param_2);
  return;
}
