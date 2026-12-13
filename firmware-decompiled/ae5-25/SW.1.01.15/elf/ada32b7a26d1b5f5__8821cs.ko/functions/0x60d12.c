// 功能：将调用转交给 hal_btcoex_rx_rate_change_notify，不传入参数。
// 名称：rtw_btcoex_rx_rate_change_notify
// 地址：0x60d12
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_rx_rate_change_notify(void)

{
  hal_btcoex_rx_rate_change_notify();
  return;
}
