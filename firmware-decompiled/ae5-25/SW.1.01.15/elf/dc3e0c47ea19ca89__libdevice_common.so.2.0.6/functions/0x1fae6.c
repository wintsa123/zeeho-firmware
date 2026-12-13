// 功能：析构 BnDeviceManagerNotifier 对象。
// 名称：~BnDeviceManagerNotifier
// 地址：0x1fae6
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BnDeviceManagerNotifier::~BnDeviceManagerNotifier() */

BnDeviceManagerNotifier * __thiscall
device::BnDeviceManagerNotifier::~BnDeviceManagerNotifier(BnDeviceManagerNotifier *this)

{
  ~BnDeviceManagerNotifier(this);
  operator_delete(this,0x1c);
  return this;
}
