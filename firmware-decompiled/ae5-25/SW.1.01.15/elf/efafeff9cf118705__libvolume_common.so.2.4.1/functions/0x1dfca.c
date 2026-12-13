// 功能：析构 BnVolumeManager 对象。
// 名称：~BnVolumeManager
// 地址：0x1dfca
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::BnVolumeManager::~BnVolumeManager() */

void __thiscall volume::BnVolumeManager::~BnVolumeManager(BnVolumeManager *this)

{
  ~BnVolumeManager(this + *(int *)(*(int *)this + -0xc));
  return;
}
