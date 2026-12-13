// 功能：将调用转交给 usb::IUsbHostNotifier::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x2e204
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::BnInterface<usb::IUsbHostNotifier>::getInterfaceDescriptor() const */

void android::BnInterface<usb::IUsbHostNotifier>::getInterfaceDescriptor(void)

{
  usb::IUsbHostNotifier::getInterfaceDescriptor();
  return;
}
