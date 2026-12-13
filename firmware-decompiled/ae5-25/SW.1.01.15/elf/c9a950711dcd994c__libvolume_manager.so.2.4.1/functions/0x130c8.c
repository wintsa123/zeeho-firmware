// 功能：功能未能确认；可见对 __assert_fail、SPVolumeImpl 的调用。
// 名称：freeVolume
// 地址：0x130c8
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeManagerImpl::freeVolume(sp_volume::SPVolume*) */

void __thiscall
sp_volume::SPVolumeManagerImpl::freeVolume(SPVolumeManagerImpl *this,SPVolume *param_1)

{
  if (param_1 == (SPVolume *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("volume","SPVolumeManagerImpl.cpp",0x78,
                  "virtual void sp_volume::SPVolumeManagerImpl::freeVolume(sp_volume::SPVolume*)");
  }
  SPVolumeImpl::~SPVolumeImpl((SPVolumeImpl *)param_1);
  operator_delete(param_1,0x28);
  return;
}
