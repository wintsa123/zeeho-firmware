// 功能：通过过程链接表转发对 libusb_close 的调用。
// 名称：libusb_close
// 地址：0x175b8
// 组件：device_server
// 反编译器：Ghidra 12.2

void libusb_close(void)

{
  libusb_close();
  return;
}
