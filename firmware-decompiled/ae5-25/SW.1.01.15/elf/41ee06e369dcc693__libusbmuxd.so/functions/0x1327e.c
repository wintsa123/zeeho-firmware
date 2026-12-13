// 功能：将调用转交给 usbmuxd_recv_timeout，不传入参数。
// 名称：usbmuxd_recv
// 地址：0x1327e
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

void usbmuxd_recv(void)

{
  usbmuxd_recv_timeout();
  return;
}
