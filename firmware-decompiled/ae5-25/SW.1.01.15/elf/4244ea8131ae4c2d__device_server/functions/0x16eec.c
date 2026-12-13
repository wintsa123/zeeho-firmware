// 功能：通过过程链接表转发对 libusb_has_capability 的调用。
// 名称：libusb_has_capability
// 地址：0x16eec
// 组件：device_server
// 反编译器：Ghidra 12.2

void libusb_has_capability(void)

{
  libusb_has_capability();
  return;
}
