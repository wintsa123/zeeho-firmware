// 功能：将调用转交给 rtw_btc_ex_timerup_notify，不传入参数。
// 名称：EXhalbtcoutsrc_TimerNotify
// 地址：0xa8c60
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_TimerNotify(void)

{
  rtw_btc_ex_timerup_notify();
  return;
}
