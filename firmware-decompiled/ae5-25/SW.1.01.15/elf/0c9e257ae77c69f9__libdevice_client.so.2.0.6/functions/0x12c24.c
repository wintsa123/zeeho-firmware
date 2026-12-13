// 功能：析构 DeviceManagerDeathNotifier 对象。
// 名称：~DeviceManagerDeathNotifier
// 地址：0x12c24
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::DeviceManagerDeathNotifier::~DeviceManagerDeathNotifier() */

void __thiscall
device::DeviceManagerDeathNotifier::~DeviceManagerDeathNotifier(DeviceManagerDeathNotifier *this)

{
  ~DeviceManagerDeathNotifier(this + *(int *)(*(int *)this + -0xc));
  return;
}
