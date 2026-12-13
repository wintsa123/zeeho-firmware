// 功能：析构 BpDeviceManagerNotifier 对象。
// 名称：~BpDeviceManagerNotifier
// 地址：0x1fb9e
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BpDeviceManagerNotifier::~BpDeviceManagerNotifier() */

BpDeviceManagerNotifier * __thiscall
device::BpDeviceManagerNotifier::~BpDeviceManagerNotifier(BpDeviceManagerNotifier *this)

{
  ~BpDeviceManagerNotifier(this);
  operator_delete(this,0x1c);
  return this;
}
