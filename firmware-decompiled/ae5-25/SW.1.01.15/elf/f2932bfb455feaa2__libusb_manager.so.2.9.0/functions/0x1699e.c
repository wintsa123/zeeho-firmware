// 功能：将调用转交给 shutdown。
// 名称：shutdown
// 地址：0x1699e
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::shutdown() */

void __thiscall sp_usb::SPUsbManagerImpl::shutdown(SPUsbManagerImpl *this)

{
  shutdown(this + *(int *)(*(int *)this + -0x20));
  return;
}
