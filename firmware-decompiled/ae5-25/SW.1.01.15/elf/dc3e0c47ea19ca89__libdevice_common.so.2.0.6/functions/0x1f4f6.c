// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1f4f6
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::BpInterface<device::IDeviceManagerNotifier>::~BpInterface() */

BpInterface<device::IDeviceManagerNotifier> * __thiscall
android::BpInterface<device::IDeviceManagerNotifier>::~BpInterface
          (BpInterface<device::IDeviceManagerNotifier> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}
