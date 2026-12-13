// 功能：通过过程链接表转发对 libusb_lock_events 的调用。
// 名称：libusb_lock_events
// 地址：0x1276c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_lock_events(void)

{
  libusb_lock_events();
  return;
}
