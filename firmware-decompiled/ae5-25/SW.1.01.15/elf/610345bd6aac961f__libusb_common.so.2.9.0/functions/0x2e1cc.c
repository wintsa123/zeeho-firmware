// 功能：IUsbHostNotifier：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x2e1cc
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::IUsbHostNotifier::getInterfaceDescriptor() const */

undefined4 * usb::IUsbHostNotifier::getInterfaceDescriptor(void)

{
  return &descriptor;
}
