// 功能：将调用转交给 startup。
// 名称：startup
// 地址：0x13018
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_volume::SPVolumeManagerImpl::startup() */

void __thiscall sp_volume::SPVolumeManagerImpl::startup(SPVolumeManagerImpl *this)

{
  startup(this + *(int *)(*(int *)this + -0x14));
  return;
}
