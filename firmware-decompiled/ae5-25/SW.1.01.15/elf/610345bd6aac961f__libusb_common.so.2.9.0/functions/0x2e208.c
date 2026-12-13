// 功能：将调用转交给 getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x2e208
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<usb::IUsbHostNotifier>::getInterfaceDescriptor() const
    */

void __thiscall
android::BnInterface<usb::IUsbHostNotifier>::getInterfaceDescriptor
          (BnInterface<usb::IUsbHostNotifier> *this)

{
  getInterfaceDescriptor();
  return;
}
