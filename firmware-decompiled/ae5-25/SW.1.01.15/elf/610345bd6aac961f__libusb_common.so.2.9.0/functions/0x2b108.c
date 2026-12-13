// 功能：将调用转交给 dump。
// 名称：dump
// 地址：0x2b108
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to usb::BnUsbManager::dump(int, android::Vector<android::String16> const&) */

void __thiscall usb::BnUsbManager::dump(BnUsbManager *this,int param_1,Vector *param_2)

{
  dump(this + -4,param_1,param_2);
  return;
}
