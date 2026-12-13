// 功能：析构 BpDeviceManagerNotifier 对象。
// 名称：~BpDeviceManagerNotifier
// 地址：0x1fbb8
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::BpDeviceManagerNotifier::~BpDeviceManagerNotifier() */

void __thiscall
device::BpDeviceManagerNotifier::~BpDeviceManagerNotifier(BpDeviceManagerNotifier *this)

{
  ~BpDeviceManagerNotifier(this + *(int *)(*(int *)this + -0xc));
  return;
}
