// 功能：IUsbManagerNotifier：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x2d29c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::IUsbManagerNotifier::getInterfaceDescriptor() const */

undefined4 * usb::IUsbManagerNotifier::getInterfaceDescriptor(void)

{
  return &descriptor;
}
