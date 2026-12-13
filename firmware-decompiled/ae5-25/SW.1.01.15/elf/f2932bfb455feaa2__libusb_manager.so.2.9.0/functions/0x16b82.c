// 功能：将调用转交给 reset。
// 名称：reset
// 地址：0x16b82
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::reset(unsigned int) */

void __thiscall sp_usb::SPUsbManagerImpl::reset(SPUsbManagerImpl *this,uint param_1)

{
  reset((uint)(this + *(int *)(*(int *)this + -0x6c)));
  return;
}
