// 功能：将调用转交给 RegisterCallback。
// 名称：RegisterCallback
// 地址：0x17080
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::RegisterCallback(sp_usb::SPUsbHostCallBack*) */

void __thiscall
sp_usb::SPUsbManagerImpl::RegisterCallback(SPUsbManagerImpl *this,SPUsbHostCallBack *param_1)

{
  RegisterCallback(this + *(int *)(*(int *)this + -0xc),param_1);
  return;
}
