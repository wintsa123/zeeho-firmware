// 功能：将调用转交给 aoaModeSwitchFilter。
// 名称：aoaModeSwitchFilter
// 地址：0x1415c
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::aoaModeSwitchFilter(char const*) */

void __thiscall usb::UsbManager::aoaModeSwitchFilter(UsbManager *this,char *param_1)

{
  aoaModeSwitchFilter((char *)(this + *(int *)(*(int *)this + -0x28)));
  return;
}
