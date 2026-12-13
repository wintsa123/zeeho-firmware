// 功能：析构 UsbManagerNotifierDeathRecipient 对象。
// 名称：~UsbManagerNotifierDeathRecipient
// 地址：0x2ac10
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002abb6) */
/* WARNING: Removing unreachable block (ram,0x0002abbc) */
/* usb::UsbManagerNotifierDeathRecipient::~UsbManagerNotifierDeathRecipient() */

UsbManagerNotifierDeathRecipient * __thiscall
usb::UsbManagerNotifierDeathRecipient::~UsbManagerNotifierDeathRecipient
          (UsbManagerNotifierDeathRecipient *this)

{
  *(undefined4 *)this = 0x44b2c;
  *(undefined4 *)(this + 0xc) = 0x44b54;
  android::sp<usb::BnUsbManager>::~sp((sp<usb::BnUsbManager> *)(this + 4));
  android::IBinder::DeathRecipient::~DeathRecipient((DeathRecipient *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0xc));
  return this;
}
