// 功能：构造 BpDeviceManagerNotifier 对象。
// 名称：BpDeviceManagerNotifier
// 地址：0x1f6f0
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BpDeviceManagerNotifier::BpDeviceManagerNotifier(android::sp<android::IBinder> const&) */

BpDeviceManagerNotifier * __thiscall
device::BpDeviceManagerNotifier::BpDeviceManagerNotifier(BpDeviceManagerNotifier *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<device::IDeviceManagerNotifier>::BpInterface
            ((BpInterface<device::IDeviceManagerNotifier> *)this,(sp *)&PTR_DAT_00033990);
  *(undefined4 *)this = 0x33ad8;
  *(undefined4 *)(this + 0x14) = 0x33b30;
  *(undefined4 *)(this + 4) = 0x33b00;
  return this;
}
