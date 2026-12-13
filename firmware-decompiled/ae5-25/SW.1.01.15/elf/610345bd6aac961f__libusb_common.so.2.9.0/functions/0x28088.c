// 功能：通过过程链接表转发对 android::wp::wp 的调用。
// 名称：wp<usb::UsbManagerNotifierWapper>
// 地址：0x28088
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall
android::wp<usb::UsbManagerNotifierItf>::wp<usb::UsbManagerNotifierWapper>
          (wp<usb::UsbManagerNotifierItf> *this,sp *param_1)

{
  wp<usb::UsbManagerNotifierWapper>(this,param_1);
  return;
}
