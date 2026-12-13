// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x2aec0
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::sp<usb::UsbManagerNotifierWapper>::sp(android::sp<usb::UsbManagerNotifierWapper> const&)
    */

sp<usb::UsbManagerNotifierWapper> * __thiscall
android::sp<usb::UsbManagerNotifierWapper>::sp(sp<usb::UsbManagerNotifierWapper> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
