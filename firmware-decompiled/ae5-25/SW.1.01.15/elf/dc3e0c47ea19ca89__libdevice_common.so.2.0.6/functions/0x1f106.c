// 功能：析构 BpDeviceManager 对象。
// 名称：~BpDeviceManager
// 地址：0x1f106
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::BpDeviceManager::~BpDeviceManager() */

void __thiscall device::BpDeviceManager::~BpDeviceManager(BpDeviceManager *this)

{
  ~BpDeviceManager(this + *(int *)(*(int *)this + -0xc));
  return;
}
