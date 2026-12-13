// 功能：析构 UsbManagerNotifierProxy 对象。
// 名称：~UsbManagerNotifierProxy
// 地址：0x2de34
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002ddc4) */
/* WARNING: Removing unreachable block (ram,0x0002ddca) */
/* WARNING: Removing unreachable block (ram,0x0002ddd4) */
/* usb::UsbManagerNotifierProxy::~UsbManagerNotifierProxy() */

UsbManagerNotifierProxy * __thiscall
usb::UsbManagerNotifierProxy::~UsbManagerNotifierProxy(UsbManagerNotifierProxy *this)

{
  *(undefined4 *)this = 0x46450;
  *(undefined4 *)this = 0x46450;
  *(undefined4 *)(this + 0x30) = 0x46484;
  android::SortedVector<android::wp<usb::UsbManagerNotifierItf>>::~SortedVector
            ((SortedVector<android::wp<usb::UsbManagerNotifierItf>> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  *(undefined **)this = &DAT_000463e0;
  *(undefined **)(this + 0x30) = &DAT_00046408;
  android::RefBase::~RefBase((RefBase *)(this + 0x30));
  return this;
}
