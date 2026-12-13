// 功能：UsbManager：检查 AoaModeSupport。
// 名称：checkAoaModeSupport
// 地址：0x14114
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::checkAoaModeSupport(unsigned int) */

void __thiscall usb::UsbManager::checkAoaModeSupport(UsbManager *this,uint param_1)

{
  checkAoaModeSupport((uint)(this + *(int *)(*(int *)this + -0x20)));
  return;
}
