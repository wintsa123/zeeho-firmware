// 功能：析构 BpVolumeManager 对象。
// 名称：~BpVolumeManager
// 地址：0x1e0ac
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::BpVolumeManager::~BpVolumeManager() */

void __thiscall volume::BpVolumeManager::~BpVolumeManager(BpVolumeManager *this)

{
  ~BpVolumeManager(this + *(int *)(*(int *)this + -0xc));
  return;
}
