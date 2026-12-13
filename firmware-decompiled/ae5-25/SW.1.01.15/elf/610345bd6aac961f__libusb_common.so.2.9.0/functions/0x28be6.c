// 功能：将调用转交给 getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x28be6
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<usb::IUsbManager>::getInterfaceDescriptor() const */

void __thiscall
android::BnInterface<usb::IUsbManager>::getInterfaceDescriptor(BnInterface<usb::IUsbManager> *this)

{
  getInterfaceDescriptor();
  return;
}
