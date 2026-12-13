// 功能：将调用转交给 hal_btcoex_switchband_notify，不传入参数。
// 名称：rtw_btcoex_switchband_notify
// 地址：0x60d02
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_switchband_notify(void)

{
  hal_btcoex_switchband_notify();
  return;
}
