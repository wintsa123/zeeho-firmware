// 功能：将调用转交给 RegisterCallback。
// 名称：RegisterCallback
// 地址：0x1717c
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::RegisterCallback(sp_usb::SPUsbManagerCallback*) */

void __thiscall
sp_usb::SPUsbManagerImpl::RegisterCallback(SPUsbManagerImpl *this,SPUsbManagerCallback *param_1)

{
  RegisterCallback(this + *(int *)(*(int *)this + -0x14),param_1);
  return;
}
