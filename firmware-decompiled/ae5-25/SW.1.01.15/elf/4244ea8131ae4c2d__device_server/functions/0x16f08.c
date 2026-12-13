// 功能：通过过程链接表转发对 libusb_open 的调用。
// 名称：libusb_open
// 地址：0x16f08
// 组件：device_server
// 反编译器：Ghidra 12.2

void libusb_open(void)

{
  libusb_open();
  return;
}
