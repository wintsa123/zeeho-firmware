// 功能：将调用转交给 configHostEnumFeature。
// 名称：configHostEnumFeature
// 地址：0x169d2
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::configHostEnumFeature(unsigned int, bool) */

void __thiscall
sp_usb::SPUsbManagerImpl::configHostEnumFeature(SPUsbManagerImpl *this,uint param_1,bool param_2)

{
  configHostEnumFeature((uint)(this + *(int *)(*(int *)this + -0x28)),SUB41(param_1,0));
  return;
}
