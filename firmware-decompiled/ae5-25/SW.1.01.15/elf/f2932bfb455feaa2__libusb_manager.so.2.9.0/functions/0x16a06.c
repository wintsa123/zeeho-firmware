// 功能：将调用转交给 configAoaFeature。
// 名称：configAoaFeature
// 地址：0x16a06
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::configAoaFeature(char const*) */

void __thiscall sp_usb::SPUsbManagerImpl::configAoaFeature(SPUsbManagerImpl *this,char *param_1)

{
  configAoaFeature((char *)(this + *(int *)(*(int *)this + -0x30)));
  return;
}
