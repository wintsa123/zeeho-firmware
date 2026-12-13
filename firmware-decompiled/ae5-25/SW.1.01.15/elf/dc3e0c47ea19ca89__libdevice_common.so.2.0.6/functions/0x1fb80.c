// 功能：析构 BpDeviceManagerNotifier 对象。
// 名称：~BpDeviceManagerNotifier
// 地址：0x1fb80
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001fb2a) */
/* WARNING: Removing unreachable block (ram,0x0001fb24) */
/* WARNING: Removing unreachable block (ram,0x0001fb34) */
/* device::BpDeviceManagerNotifier::~BpDeviceManagerNotifier() */

BpDeviceManagerNotifier * __thiscall
device::BpDeviceManagerNotifier::~BpDeviceManagerNotifier(BpDeviceManagerNotifier *this)

{
  *(undefined4 *)this = 0x33ad8;
  *(undefined4 *)(this + 0x14) = 0x33b30;
  *(undefined4 *)(this + 4) = 0x33b00;
  android::BpInterface<device::IDeviceManagerNotifier>::~BpInterface
            ((BpInterface<device::IDeviceManagerNotifier> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
