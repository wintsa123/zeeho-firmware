// 功能：将调用转交给 getUsbSerialNumber_abi_cxx11_。
// 名称：getUsbSerialNumber[abi:cxx11]
// 地址：0x16b68
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::getUsbSerialNumber[abi:cxx11](unsigned int) */

void __thiscall
sp_usb::SPUsbManagerImpl::getUsbSerialNumber_abi_cxx11_(SPUsbManagerImpl *this,uint param_1)

{
  getUsbSerialNumber_abi_cxx11_(this,param_1 + *(int *)(*(int *)param_1 + -100));
  return;
}
