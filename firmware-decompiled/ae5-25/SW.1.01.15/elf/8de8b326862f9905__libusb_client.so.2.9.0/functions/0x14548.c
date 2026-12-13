// 功能：UsbManager：设置 UsbCertification。
// 名称：setUsbCertification
// 地址：0x14548
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::setUsbCertification(unsigned int) */

void __thiscall usb::UsbManager::setUsbCertification(UsbManager *this,uint param_1)

{
  setUsbCertification((uint)(this + *(int *)(*(int *)this + -0x98)));
  return;
}
