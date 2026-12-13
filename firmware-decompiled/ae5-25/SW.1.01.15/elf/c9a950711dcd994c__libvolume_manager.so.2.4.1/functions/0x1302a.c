// 功能：通过表中偏移 4 处的函数指针转发调用。
// 名称：shutdown
// 地址：0x1302a
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeManagerImpl::shutdown() */

void __thiscall sp_volume::SPVolumeManagerImpl::shutdown(SPVolumeManagerImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x00013030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 4))();
  return;
}
