// 功能：析构 BnDeviceManagerNotifier 对象。
// 名称：~BnDeviceManagerNotifier
// 地址：0x1fb00
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::BnDeviceManagerNotifier::~BnDeviceManagerNotifier() */

void __thiscall
device::BnDeviceManagerNotifier::~BnDeviceManagerNotifier(BnDeviceManagerNotifier *this)

{
  ~BnDeviceManagerNotifier(this + *(int *)(*(int *)this + -0xc));
  return;
}
