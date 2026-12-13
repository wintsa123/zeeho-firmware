// 功能：功能未能确认；可见对 usbmuxd_events_unsubscribe 的调用。
// 名称：usbmuxd_unsubscribe
// 地址：0x134a4
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

void usbmuxd_unsubscribe(void)

{
  usbmuxd_events_unsubscribe(DAT_000271d8);
  DAT_000271d8 = 0;
  return;
}
