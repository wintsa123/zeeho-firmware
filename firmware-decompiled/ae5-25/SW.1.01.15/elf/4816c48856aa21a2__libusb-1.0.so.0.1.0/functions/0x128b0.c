// 功能：通过过程链接表转发对 libusb_free_config_descriptor 的调用。
// 名称：libusb_free_config_descriptor
// 地址：0x128b0
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_free_config_descriptor(void)

{
  libusb_free_config_descriptor();
  return;
}
