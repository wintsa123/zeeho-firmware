// 功能：将调用转交给 shutdown。
// 名称：shutdown
// 地址：0x13032
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_volume::SPVolumeManagerImpl::shutdown() */

void __thiscall sp_volume::SPVolumeManagerImpl::shutdown(SPVolumeManagerImpl *this)

{
  shutdown(this + *(int *)(*(int *)this + -0x18));
  return;
}
