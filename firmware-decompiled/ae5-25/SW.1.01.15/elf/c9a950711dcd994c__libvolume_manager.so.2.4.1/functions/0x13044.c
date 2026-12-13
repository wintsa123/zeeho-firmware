// 功能：通过表中偏移 0xc 处的函数指针转发调用。
// 名称：getVolumeCount
// 地址：0x13044
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeManagerImpl::getVolumeCount() */

void __thiscall sp_volume::SPVolumeManagerImpl::getVolumeCount(SPVolumeManagerImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001304a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0xc))();
  return;
}
