// 功能：将调用转交给 configHostEnumFeature。
// 名称：configHostEnumFeature
// 地址：0x140f0
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManager::configHostEnumFeature(unsigned int, bool) */

void __thiscall usb::UsbManager::configHostEnumFeature(UsbManager *this,uint param_1,bool param_2)

{
  configHostEnumFeature((uint)(this + *(int *)(*(int *)this + -0x38)),SUB41(param_1,0));
  return;
}
