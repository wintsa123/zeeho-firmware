// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x2df9a
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::sp<usb::IUsbManagerNotifier>::~sp() */

sp<usb::IUsbManagerNotifier> * __thiscall
android::sp<usb::IUsbManagerNotifier>::~sp(sp<usb::IUsbManagerNotifier> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
