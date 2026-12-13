// 功能：将调用转交给 getVolumeCount。
// 名称：getVolumeCount
// 地址：0x1304c
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_volume::SPVolumeManagerImpl::getVolumeCount() */

void __thiscall sp_volume::SPVolumeManagerImpl::getVolumeCount(SPVolumeManagerImpl *this)

{
  getVolumeCount(this + *(int *)(*(int *)this + -0x1c));
  return;
}
