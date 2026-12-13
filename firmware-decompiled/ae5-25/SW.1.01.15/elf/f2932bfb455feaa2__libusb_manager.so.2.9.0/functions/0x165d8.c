// 功能：通过过程链接表转发对 android::sp::operator= 的调用。
// 名称：operator=
// 地址：0x165d8
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<usb::UsbManager>::operator=(sp<usb::UsbManager> *this,UsbManager *param_1)

{
  operator=(this,param_1);
  return;
}
