// 功能：析构 UsbDeviceNotifierProxy 对象。
// 名称：~UsbDeviceNotifierProxy
// 地址：0x300a8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030038) */
/* WARNING: Removing unreachable block (ram,0x0003003e) */
/* WARNING: Removing unreachable block (ram,0x00030048) */
/* usb::UsbDeviceNotifierProxy::~UsbDeviceNotifierProxy() */

UsbDeviceNotifierProxy * __thiscall
usb::UsbDeviceNotifierProxy::~UsbDeviceNotifierProxy(UsbDeviceNotifierProxy *this)

{
  *(undefined4 *)this = 0x47db8;
  *(undefined4 *)this = 0x47db8;
  *(undefined4 *)(this + 0x30) = 0x47df4;
  android::SortedVector<android::wp<usb::UsbDeviceNotifierItf>>::~SortedVector
            ((SortedVector<android::wp<usb::UsbDeviceNotifierItf>> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  *(undefined ***)this = &PTR___cxa_pure_virtual_00047d38;
  *(undefined **)(this + 0x30) = &DAT_00047d68;
  android::RefBase::~RefBase((RefBase *)(this + 0x30));
  return this;
}
