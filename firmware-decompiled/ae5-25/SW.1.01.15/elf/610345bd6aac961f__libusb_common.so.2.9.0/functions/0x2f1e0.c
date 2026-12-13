// 功能：析构 UsbHostNotifierWapper 对象。
// 名称：~UsbHostNotifierWapper
// 地址：0x2f1e0
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002f168) */
/* WARNING: Removing unreachable block (ram,0x0002f16e) */
/* WARNING: Removing unreachable block (ram,0x0002f178) */
/* usb::UsbHostNotifierWapper::~UsbHostNotifierWapper() */

UsbHostNotifierWapper * __thiscall
usb::UsbHostNotifierWapper::~UsbHostNotifierWapper(UsbHostNotifierWapper *this)

{
  *(undefined4 *)this = 0x471d4;
  *(undefined4 *)this = 0x471d4;
  *(undefined4 *)(this + 0x20) = 0x47204;
  android::sp<usb::IUsbHostNotifier>::~sp((sp<usb::IUsbHostNotifier> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  *(undefined ***)this = &PTR___cxa_pure_virtual_00047154;
  *(undefined **)(this + 0x20) = &DAT_00047184;
  android::RefBase::~RefBase((RefBase *)(this + 0x20));
  return this;
}
