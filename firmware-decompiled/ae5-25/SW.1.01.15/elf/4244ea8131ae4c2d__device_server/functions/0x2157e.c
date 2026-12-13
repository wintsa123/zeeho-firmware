// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x2157e
// 组件：device_server
// 反编译器：Ghidra 12.2

/* android::sp<usb::UsbInterface>::sp(android::sp<usb::UsbInterface> const&) */

sp<usb::UsbInterface> * __thiscall
android::sp<usb::UsbInterface>::sp(sp<usb::UsbInterface> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
