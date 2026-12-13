// 功能：将调用转交给 hal_btcoex_WlFwDbgInfoNotify，不传入参数。
// 名称：rtw_btcoex_WlFwDbgInfoNotify
// 地址：0x60672
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_WlFwDbgInfoNotify(void)

{
  hal_btcoex_WlFwDbgInfoNotify();
  return;
}
