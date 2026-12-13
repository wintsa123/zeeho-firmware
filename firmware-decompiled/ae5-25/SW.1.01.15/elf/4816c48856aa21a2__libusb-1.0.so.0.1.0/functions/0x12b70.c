// 功能：通过过程链接表转发对 libusb_try_lock_events 的调用。
// 名称：libusb_try_lock_events
// 地址：0x12b70
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_try_lock_events(void)

{
  libusb_try_lock_events();
  return;
}
