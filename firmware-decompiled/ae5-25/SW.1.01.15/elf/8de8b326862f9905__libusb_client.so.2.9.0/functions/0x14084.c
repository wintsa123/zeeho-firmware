// 功能：将调用转交给 startup，不传入参数。
// 名称：startup
// 地址：0x14084
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::startup() */

void __thiscall usb::UsbManager::startup(UsbManager *this)

{
  startup();
  return;
}
