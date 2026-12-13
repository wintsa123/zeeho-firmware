// 功能：将调用转交给 getVersion。
// 名称：getVersion
// 地址：0x16d10
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::getVersion(std::__cxx11::string&,
   std::__cxx11::string&) */

void __thiscall
sp_usb::SPUsbManagerImpl::getVersion(SPUsbManagerImpl *this,string *param_1,string *param_2)

{
  getVersion(this + *(int *)(*(int *)this + -0x80),param_1,param_2);
  return;
}
