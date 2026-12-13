// 功能：将调用转交给 attach。
// 名称：attach
// 地址：0x17de8
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbHostCallbackWapper::attach(android::sp<usb::UsbDeviceItf> const&)
    */

void __thiscall sp_usb::SPUsbHostCallbackWapper::attach(SPUsbHostCallbackWapper *this,sp *param_1)

{
  attach(this + *(int *)(*(int *)this + -0x10),param_1);
  return;
}
