// 功能：析构 DeviceManagerDeathNotifier 对象。
// 名称：~DeviceManagerDeathNotifier
// 地址：0x12c34
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManagerDeathNotifier::~DeviceManagerDeathNotifier() */

DeviceManagerDeathNotifier * __thiscall
device::DeviceManagerDeathNotifier::~DeviceManagerDeathNotifier(DeviceManagerDeathNotifier *this)

{
  ~DeviceManagerDeathNotifier(this);
  operator_delete(this,0xc);
  return this;
}
