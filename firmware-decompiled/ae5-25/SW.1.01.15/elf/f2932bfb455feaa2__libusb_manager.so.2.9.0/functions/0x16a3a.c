// 功能：将调用转交给 configAoaEnable。
// 名称：configAoaEnable
// 地址：0x16a3a
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::configAoaEnable(bool) */

void __thiscall sp_usb::SPUsbManagerImpl::configAoaEnable(SPUsbManagerImpl *this,bool param_1)

{
  configAoaEnable((bool)((char)this + (char)*(undefined4 *)(*(int *)this + -0x3c)));
  return;
}
