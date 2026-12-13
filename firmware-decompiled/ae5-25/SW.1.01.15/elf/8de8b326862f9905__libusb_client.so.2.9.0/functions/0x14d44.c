// 功能：UsbManager：设置 HostNotifier。
// 名称：setHostNotifier
// 地址：0x14d44
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::setHostNotifier(android::sp<usb::UsbHostNotifierItf> const&) */

void __thiscall usb::UsbManager::setHostNotifier(UsbManager *this,sp *param_1)

{
  setHostNotifier((sp *)(this + *(int *)(*(int *)this + -0x1c)));
  return;
}
