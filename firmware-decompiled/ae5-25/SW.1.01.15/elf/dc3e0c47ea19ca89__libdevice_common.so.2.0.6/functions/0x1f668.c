// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1f668
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f614) */
/* WARNING: Removing unreachable block (ram,0x0001f600) */
/* WARNING: Removing unreachable block (ram,0x0001f5fa) */
/* WARNING: Removing unreachable block (ram,0x0001f60a) */
/* WARNING: Removing unreachable block (ram,0x0001f61e) */
/* android::BnInterface<device::IDeviceManagerNotifier>::~BnInterface() */

BnInterface<device::IDeviceManagerNotifier> * __thiscall
android::BnInterface<device::IDeviceManagerNotifier>::~BnInterface
          (BnInterface<device::IDeviceManagerNotifier> *this)

{
  *(undefined4 *)this = 0x3346c;
  *(undefined4 *)(this + 0x10) = 0x334f8;
  *(undefined4 *)(this + 4) = 0x33498;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  device::IDeviceManagerNotifier::~IDeviceManagerNotifier((IDeviceManagerNotifier *)this);
  return this;
}
