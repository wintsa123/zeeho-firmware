// 功能：将调用转交给 rtw_rx_ampdu_apply，不传入参数。
// 名称：rtw_btcoex_rx_ampdu_apply
// 地址：0x60e0e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_rx_ampdu_apply(void)

{
  rtw_rx_ampdu_apply();
  return;
}
