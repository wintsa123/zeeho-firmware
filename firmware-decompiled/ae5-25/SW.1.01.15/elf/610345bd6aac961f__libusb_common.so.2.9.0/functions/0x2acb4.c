// 功能：析构 UsbHostNotifierDeathRecipient 对象。
// 名称：~UsbHostNotifierDeathRecipient
// 地址：0x2acb4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002ac5a) */
/* WARNING: Removing unreachable block (ram,0x0002ac60) */
/* usb::UsbHostNotifierDeathRecipient::~UsbHostNotifierDeathRecipient() */

UsbHostNotifierDeathRecipient * __thiscall
usb::UsbHostNotifierDeathRecipient::~UsbHostNotifierDeathRecipient
          (UsbHostNotifierDeathRecipient *this)

{
  *(undefined4 *)this = 0x44bd4;
  *(undefined4 *)(this + 0xc) = 0x44bfc;
  android::sp<usb::BnUsbManager>::~sp((sp<usb::BnUsbManager> *)(this + 4));
  android::IBinder::DeathRecipient::~DeathRecipient((DeathRecipient *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0xc));
  return this;
}
