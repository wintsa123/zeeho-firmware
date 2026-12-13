// 功能：将调用转交给 usb::IUsbManagerNotifier::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x2d2c4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::BnInterface<usb::IUsbManagerNotifier>::getInterfaceDescriptor() const */

void android::BnInterface<usb::IUsbManagerNotifier>::getInterfaceDescriptor(void)

{
  usb::IUsbManagerNotifier::getInterfaceDescriptor();
  return;
}
