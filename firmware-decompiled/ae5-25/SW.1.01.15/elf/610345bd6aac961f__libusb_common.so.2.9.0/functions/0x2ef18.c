// 功能：析构 UsbHostNotifierProxy 对象。
// 名称：~UsbHostNotifierProxy
// 地址：0x2ef18
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002ee9c) */
/* WARNING: Removing unreachable block (ram,0x0002ee8a) */
/* WARNING: Removing unreachable block (ram,0x0002ee92) */
/* WARNING: Removing unreachable block (ram,0x0002ee70) */
/* usb::UsbHostNotifierProxy::~UsbHostNotifierProxy() */

UsbHostNotifierProxy * __thiscall
usb::UsbHostNotifierProxy::~UsbHostNotifierProxy(UsbHostNotifierProxy *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x20)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  android::SortedVector<android::wp<usb::UsbHostNotifierItf>>::~SortedVector
            ((SortedVector<android::wp<usb::UsbHostNotifierItf>> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  return this;
}
