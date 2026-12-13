// 功能：将调用转交给 configUsbEnumerateScheme。
// 名称：configUsbEnumerateScheme
// 地址：0x140cc
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::configUsbEnumerateScheme(bool) */

void __thiscall usb::UsbManager::configUsbEnumerateScheme(UsbManager *this,bool param_1)

{
  configUsbEnumerateScheme((bool)((char)this + (char)*(undefined4 *)(*(int *)this + -0x34)));
  return;
}
