// 功能：功能未能确认；可见对 mlmeext_joinbss_event_callback、rtw_mi_os_xmit_schedule 的调用。
// 名称：rtw_joinbss_event_callback
// 地址：0x27f3c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_joinbss_event_callback(undefined4 param_1,int param_2)

{
  mlmeext_joinbss_event_callback(param_1,*(undefined4 *)(param_2 + 0x1c));
  rtw_mi_os_xmit_schedule(param_1);
  return;
}
