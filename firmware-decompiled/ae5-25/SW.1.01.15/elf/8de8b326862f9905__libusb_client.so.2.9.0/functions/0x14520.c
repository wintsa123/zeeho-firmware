// 功能：UsbManager：移除 SupportClass。
// 名称：removeSupportClass
// 地址：0x14520
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::removeSupportClass(unsigned int) */

void __thiscall usb::UsbManager::removeSupportClass(UsbManager *this,uint param_1)

{
  removeSupportClass((uint)(this + *(int *)(*(int *)this + -0x94)));
  return;
}
