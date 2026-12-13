// 功能：通过过程链接表转发对 libusb_unlock_event_waiters 的调用。
// 名称：libusb_unlock_event_waiters
// 地址：0x128ec
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_unlock_event_waiters(void)

{
  libusb_unlock_event_waiters();
  return;
}
