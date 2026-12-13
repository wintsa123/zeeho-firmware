// 功能：通过过程链接表转发对 android::sp::operator= 的调用。
// 名称：operator=
// 地址：0x13d60
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<usb::UsbManagerNotifierProxy>::operator=
          (sp<usb::UsbManagerNotifierProxy> *this,UsbManagerNotifierProxy *param_1)

{
  operator=(this,param_1);
  return;
}
