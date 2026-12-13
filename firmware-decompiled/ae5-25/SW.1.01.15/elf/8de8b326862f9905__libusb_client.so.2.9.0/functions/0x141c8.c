// 功能：将调用转交给 configAppleFunction。
// 名称：configAppleFunction
// 地址：0x141c8
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::configAppleFunction(unsigned int) */

void __thiscall usb::UsbManager::configAppleFunction(UsbManager *this,uint param_1)

{
  configAppleFunction((uint)(this + *(int *)(*(int *)this + -0x3c)));
  return;
}
