// 功能：功能未能确认；可见对 netif_carrier_off 的调用。
// 名称：_rtw_mi_netif_carrier_off
// 地址：0x3c058
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_netif_carrier_off(int param_1)

{
  if (*(int *)(param_1 + 0x46a4) != 0) {
    netif_carrier_off();
  }
  return 1;
}
