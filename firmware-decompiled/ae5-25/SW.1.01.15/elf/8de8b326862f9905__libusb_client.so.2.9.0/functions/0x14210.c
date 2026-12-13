// 功能：将调用转交给 configAppleIapNodeName。
// 名称：configAppleIapNodeName
// 地址：0x14210
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::configAppleIapNodeName(char const*) */

void __thiscall usb::UsbManager::configAppleIapNodeName(UsbManager *this,char *param_1)

{
  configAppleIapNodeName((char *)(this + *(int *)(*(int *)this + -0x44)));
  return;
}
