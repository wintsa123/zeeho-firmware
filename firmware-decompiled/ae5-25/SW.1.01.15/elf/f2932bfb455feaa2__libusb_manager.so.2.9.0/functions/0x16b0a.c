// 功能：将调用转交给 appleRoleSwitch。
// 名称：appleRoleSwitch
// 地址：0x16b0a
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::appleRoleSwitch(unsigned int) */

void __thiscall sp_usb::SPUsbManagerImpl::appleRoleSwitch(SPUsbManagerImpl *this,uint param_1)

{
  appleRoleSwitch((uint)(this + *(int *)(*(int *)this + -0x58)));
  return;
}
