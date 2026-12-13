// 功能：将调用转交给 reset。
// 名称：reset
// 地址：0x14340
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::reset(unsigned int) */

void __thiscall usb::UsbManager::reset(UsbManager *this,uint param_1)

{
  reset((uint)(this + *(int *)(*(int *)this + -0x68)));
  return;
}
