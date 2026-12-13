// 功能：通过过程链接表转发对 libusb_init 的调用。
// 名称：libusb_init
// 地址：0x1779c
// 组件：device_server
// 反编译器：Ghidra 12.2

void libusb_init(void)

{
  libusb_init();
  return;
}
