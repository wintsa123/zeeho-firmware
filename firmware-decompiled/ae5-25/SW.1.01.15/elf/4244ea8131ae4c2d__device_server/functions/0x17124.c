// 功能：通过过程链接表转发对 libusb_exit 的调用。
// 名称：libusb_exit
// 地址：0x17124
// 组件：device_server
// 反编译器：Ghidra 12.2

void libusb_exit(void)

{
  libusb_exit();
  return;
}
