// 功能：将调用转交给 getUsbDevice。
// 名称：getUsbDevice
// 地址：0x171f0
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::getUsbDevice(unsigned int) */

void __thiscall sp_usb::SPUsbManagerImpl::getUsbDevice(SPUsbManagerImpl *this,uint param_1)

{
  getUsbDevice((uint)(this + *(int *)(*(int *)this + -0x74)));
  return;
}
