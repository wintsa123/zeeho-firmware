// 功能：实现 rtw_ht_cap_get_tx_nss：查询、读取或获取所需数据；调用 rtw_ht_cap_get_rx_nss，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ht_cap_get_tx_nss
// 地址：0x26436
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ht_cap_get_tx_nss(int param_1)

{
  if ((*(byte *)(param_1 + 0xf) & 3) != 3) {
    rtw_ht_cap_get_rx_nss(param_1);
  }
  return;
}
