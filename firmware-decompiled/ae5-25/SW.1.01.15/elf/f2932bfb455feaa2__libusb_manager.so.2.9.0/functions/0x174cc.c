// 功能：SPUsbInterfaceImpl：读取 Class。
// 名称：getClass
// 地址：0x174cc
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbInterfaceImpl::getClass() */

undefined4 __thiscall sp_usb::SPUsbInterfaceImpl::getClass(SPUsbInterfaceImpl *this)

{
  return *(undefined4 *)(this + 4);
}
