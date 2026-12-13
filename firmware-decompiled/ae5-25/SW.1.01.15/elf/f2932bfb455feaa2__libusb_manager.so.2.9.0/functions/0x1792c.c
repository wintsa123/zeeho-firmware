// 功能：SPUsbDeviceImpl：读取 DeviceId。
// 名称：getDeviceId
// 地址：0x1792c
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbDeviceImpl::getDeviceId() */

undefined4 __thiscall sp_usb::SPUsbDeviceImpl::getDeviceId(SPUsbDeviceImpl *this)

{
  return *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 4);
}
