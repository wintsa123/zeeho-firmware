// 功能：构造 BpDeviceManager 对象。
// 名称：BpDeviceManager
// 地址：0x1dd08
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BpDeviceManager::BpDeviceManager(android::sp<android::IBinder> const&) */

BpDeviceManager * __thiscall
device::BpDeviceManager::BpDeviceManager(BpDeviceManager *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<device::IDeviceManager>::BpInterface
            ((BpInterface<device::IDeviceManager> *)this,(sp *)&PTR_DAT_00032eb4);
  *(undefined4 *)this = 0x33028;
  *(undefined4 *)(this + 0x14) = 0x33094;
  *(undefined4 *)(this + 4) = 0x33064;
  return this;
}
