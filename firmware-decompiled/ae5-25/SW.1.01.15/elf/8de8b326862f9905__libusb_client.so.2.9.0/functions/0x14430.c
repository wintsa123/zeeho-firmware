// 功能：将调用转交给 configMessageEvent。
// 名称：configMessageEvent
// 地址：0x14430
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::configMessageEvent(bool) */

void __thiscall usb::UsbManager::configMessageEvent(UsbManager *this,bool param_1)

{
  configMessageEvent((bool)((char)this + (char)*(undefined4 *)(*(int *)this + -0x7c)));
  return;
}
