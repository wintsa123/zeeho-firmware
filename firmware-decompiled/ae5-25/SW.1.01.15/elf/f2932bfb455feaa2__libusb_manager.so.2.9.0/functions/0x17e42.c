// 功能：将调用转交给 detach。
// 名称：detach
// 地址：0x17e42
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbHostCallbackWapper::detach(android::sp<usb::UsbDeviceItf> const&)
    */

void __thiscall sp_usb::SPUsbHostCallbackWapper::detach(SPUsbHostCallbackWapper *this,sp *param_1)

{
  detach(this + *(int *)(*(int *)this + -0x14),param_1);
  return;
}
