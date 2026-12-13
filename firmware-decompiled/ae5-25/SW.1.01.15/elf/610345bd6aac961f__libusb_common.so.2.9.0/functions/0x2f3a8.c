// 功能：BnInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x2f3a8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::BnInterface<usb::IUsbDeviceNotifier>::onAsBinder() */

BnInterface<usb::IUsbDeviceNotifier> * __thiscall
android::BnInterface<usb::IUsbDeviceNotifier>::onAsBinder
          (BnInterface<usb::IUsbDeviceNotifier> *this)

{
  return this + 4;
}
