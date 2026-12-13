// 功能：析构 IVolumeManager 对象。
// 名称：~IVolumeManager
// 地址：0x1cdb6
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::IVolumeManager::~IVolumeManager() */

void __thiscall volume::IVolumeManager::~IVolumeManager(IVolumeManager *this)

{
  ~IVolumeManager(this + *(int *)(*(int *)this + -0xc));
  return;
}
