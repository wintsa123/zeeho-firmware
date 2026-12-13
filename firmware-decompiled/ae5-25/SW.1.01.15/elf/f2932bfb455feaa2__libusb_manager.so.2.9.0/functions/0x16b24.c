// 功能：将调用转交给 isAppleCarplaySupport。
// 名称：isAppleCarplaySupport
// 地址：0x16b24
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::isAppleCarplaySupport(unsigned int) */

void __thiscall sp_usb::SPUsbManagerImpl::isAppleCarplaySupport(SPUsbManagerImpl *this,uint param_1)

{
  isAppleCarplaySupport((uint)(this + *(int *)(*(int *)this + -0x5c)));
  return;
}
