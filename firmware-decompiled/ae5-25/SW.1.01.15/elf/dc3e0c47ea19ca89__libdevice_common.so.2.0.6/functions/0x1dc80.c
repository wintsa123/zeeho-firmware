// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1dc80
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001dc2c) */
/* WARNING: Removing unreachable block (ram,0x0001dc18) */
/* WARNING: Removing unreachable block (ram,0x0001dc12) */
/* WARNING: Removing unreachable block (ram,0x0001dc22) */
/* WARNING: Removing unreachable block (ram,0x0001dc36) */
/* android::BnInterface<device::IDeviceManager>::~BnInterface() */

BnInterface<device::IDeviceManager> * __thiscall
android::BnInterface<device::IDeviceManager>::~BnInterface
          (BnInterface<device::IDeviceManager> *this)

{
  *(undefined4 *)this = 0x32804;
  *(undefined4 *)(this + 0x10) = 0x328a4;
  *(undefined4 *)(this + 4) = 0x32844;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  device::IDeviceManager::~IDeviceManager((IDeviceManager *)this);
  return this;
}
