// 功能：功能未能确认；可见函数指针操作。
// 名称：getUsbSerialNumber[abi:cxx11]
// 地址：0x16b58
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::getUsbSerialNumber[abi:cxx11](unsigned int) */

SPUsbManagerImpl * __thiscall
sp_usb::SPUsbManagerImpl::getUsbSerialNumber_abi_cxx11_(SPUsbManagerImpl *this,uint param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 0x50))();
  return this;
}
