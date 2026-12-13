// 功能：析构 IDeviceManagerNotifier 对象。
// 名称：~IDeviceManagerNotifier
// 地址：0x1f54e
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::IDeviceManagerNotifier::~IDeviceManagerNotifier() */

void __thiscall
device::IDeviceManagerNotifier::~IDeviceManagerNotifier(IDeviceManagerNotifier *this)

{
  ~IDeviceManagerNotifier(this + *(int *)(*(int *)this + -0xc));
  return;
}
