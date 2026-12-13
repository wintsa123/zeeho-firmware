// 功能：功能未能确认；可见对 netif_carrier_on 的调用。
// 名称：_rtw_mi_netif_carrier_on
// 地址：0x3c1a8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_netif_carrier_on(int param_1)

{
  if (*(int *)(param_1 + 0x463c) != 0) {
    netif_carrier_on();
  }
  return 1;
}
