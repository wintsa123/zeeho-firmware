// 功能：实现 usbmuxd_unsubscribe：处理相关业务逻辑；调用 usbmuxd_events_unsubscribe，操作全局量 DAT_000271d8。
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
