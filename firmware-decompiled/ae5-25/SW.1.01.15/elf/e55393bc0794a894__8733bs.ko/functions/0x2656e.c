// 功能：功能未能确认；可见对 rtw_ht_cap_get_rx_nss 的调用。
// 名称：rtw_ht_cap_get_tx_nss
// 地址：0x2656e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ht_cap_get_tx_nss(int param_1)

{
  if ((*(byte *)(param_1 + 0xf) & 3) != 3) {
    rtw_ht_cap_get_rx_nss(param_1);
  }
  return;
}
