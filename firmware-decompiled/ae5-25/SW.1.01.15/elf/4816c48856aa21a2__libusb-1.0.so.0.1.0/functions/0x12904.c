// 功能：通过过程链接表转发对 libusb_lock_event_waiters 的调用。
// 名称：libusb_lock_event_waiters
// 地址：0x12904
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_lock_event_waiters(void)

{
  libusb_lock_event_waiters();
  return;
}
