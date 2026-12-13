// 功能：UsbManager：设置 UsbTestMode。
// 名称：setUsbTestMode
// 地址：0x14458
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::setUsbTestMode(unsigned int) */

void __thiscall usb::UsbManager::setUsbTestMode(UsbManager *this,uint param_1)

{
  setUsbTestMode((uint)(this + *(int *)(*(int *)this + -0x80)));
  return;
}
