// 功能：将调用转交给 configUsbFunction。
// 名称：configUsbFunction
// 地址：0x141ec
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::configUsbFunction(usb::usb_function_type) */

void __thiscall usb::UsbManager::configUsbFunction(UsbManager *this)

{
  configUsbFunction(this + *(int *)(*(int *)this + -0x40));
  return;
}
