// 功能：析构 UsbHostNotifierWapper 对象。
// 名称：~UsbHostNotifierWapper
// 地址：0x2f1d8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002f1c0) */
/* WARNING: Removing unreachable block (ram,0x0002f1ae) */
/* WARNING: Removing unreachable block (ram,0x0002f1b6) */
/* WARNING: Removing unreachable block (ram,0x0002f194) */
/* usb::UsbHostNotifierWapper::~UsbHostNotifierWapper() */

UsbHostNotifierWapper * __thiscall
usb::UsbHostNotifierWapper::~UsbHostNotifierWapper(UsbHostNotifierWapper *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x20)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  android::sp<usb::IUsbHostNotifier>::~sp((sp<usb::IUsbHostNotifier> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  return this;
}
