// 功能：SPUsbDeviceImpl：读取 ProductId。
// 名称：getProductId
// 地址：0x17914
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbDeviceImpl::getProductId() */

undefined4 __thiscall sp_usb::SPUsbDeviceImpl::getProductId(SPUsbDeviceImpl *this)

{
  return *(undefined4 *)(this + *(int *)(*(int *)this + -0x20) + 0x10);
}
