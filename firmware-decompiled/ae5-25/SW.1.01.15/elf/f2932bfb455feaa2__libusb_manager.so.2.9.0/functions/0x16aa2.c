// 功能：将调用转交给 configAppleIapNodeName。
// 名称：configAppleIapNodeName
// 地址：0x16aa2
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::configAppleIapNodeName(char const*) */

void __thiscall
sp_usb::SPUsbManagerImpl::configAppleIapNodeName(SPUsbManagerImpl *this,char *param_1)

{
  configAppleIapNodeName((char *)(this + *(int *)(*(int *)this + -0x48)));
  return;
}
