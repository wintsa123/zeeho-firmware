// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x2f780
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::BnInterface<usb::IUsbDeviceNotifier>::BnInterface() */

BnInterface<usb::IUsbDeviceNotifier> * __thiscall
android::BnInterface<usb::IUsbDeviceNotifier>::BnInterface
          (BnInterface<usb::IUsbDeviceNotifier> *this)

{
  usb::IUsbDeviceNotifier::IUsbDeviceNotifier((IUsbDeviceNotifier *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x475dc;
  *(undefined4 *)(this + 0x10) = 0x47668;
  *(undefined4 *)(this + 4) = 0x47608;
  return this;
}
