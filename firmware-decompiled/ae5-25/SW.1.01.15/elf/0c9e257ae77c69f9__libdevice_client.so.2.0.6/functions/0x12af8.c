// 功能：构造 DeviceManagerDeathNotifier 对象。
// 名称：DeviceManagerDeathNotifier
// 地址：0x12af8
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManagerDeathNotifier::DeviceManagerDeathNotifier() */

DeviceManagerDeathNotifier * __thiscall
device::DeviceManagerDeathNotifier::DeviceManagerDeathNotifier(DeviceManagerDeathNotifier *this)

{
  android::RefBase::RefBase((RefBase *)(this + 4));
  *(undefined4 *)this = 0x23d94;
  *(undefined4 *)(this + 4) = 0x23dbc;
  return this;
}
