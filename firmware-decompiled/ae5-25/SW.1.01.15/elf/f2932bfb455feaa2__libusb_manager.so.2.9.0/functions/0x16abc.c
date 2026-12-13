// 功能：将调用转交给 configAppleEanNodeName。
// 名称：configAppleEanNodeName
// 地址：0x16abc
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::configAppleEanNodeName(char const*) */

void __thiscall
sp_usb::SPUsbManagerImpl::configAppleEanNodeName(SPUsbManagerImpl *this,char *param_1)

{
  configAppleEanNodeName((char *)(this + *(int *)(*(int *)this + -0x4c)));
  return;
}
