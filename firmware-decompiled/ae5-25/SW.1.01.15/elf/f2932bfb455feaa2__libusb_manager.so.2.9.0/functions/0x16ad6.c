// 功能：将调用转交给 configAppleEanStringName。
// 名称：configAppleEanStringName
// 地址：0x16ad6
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::configAppleEanStringName(char const*) */

void __thiscall
sp_usb::SPUsbManagerImpl::configAppleEanStringName(SPUsbManagerImpl *this,char *param_1)

{
  configAppleEanStringName((char *)(this + *(int *)(*(int *)this + -0x50)));
  return;
}
