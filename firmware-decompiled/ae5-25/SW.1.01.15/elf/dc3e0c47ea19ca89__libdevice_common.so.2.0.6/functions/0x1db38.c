// 功能：析构 IDeviceManager 对象。
// 名称：~IDeviceManager
// 地址：0x1db38
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001da2a) */
/* WARNING: Removing unreachable block (ram,0x0001da30) */
/* device::IDeviceManager::~IDeviceManager() */

IDeviceManager * __thiscall device::IDeviceManager::~IDeviceManager(IDeviceManager *this)

{
  *(undefined4 *)this = 0x32eec;
  *(undefined4 *)(this + 4) = 0x32f38;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
