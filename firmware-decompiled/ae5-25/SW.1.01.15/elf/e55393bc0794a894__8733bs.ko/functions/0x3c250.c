// 功能：功能未能确认；可见对 rtw_cancel_all_timer 的调用。
// 名称：_rtw_mi_cancel_all_timer
// 地址：0x3c250
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_cancel_all_timer(void)

{
  rtw_cancel_all_timer();
  return 1;
}
