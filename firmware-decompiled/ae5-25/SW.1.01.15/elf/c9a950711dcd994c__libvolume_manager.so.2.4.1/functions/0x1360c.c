// 功能：构造 SPVolumeManagerImpl 对象。
// 名称：SPVolumeManagerImpl
// 地址：0x1360c
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013580) */
/* WARNING: Removing unreachable block (ram,0x000135a2) */
/* sp_volume::SPVolumeManagerImpl::SPVolumeManagerImpl() */

SPVolumeManagerImpl * __thiscall
sp_volume::SPVolumeManagerImpl::SPVolumeManagerImpl(SPVolumeManagerImpl *this)

{
  VolumeManager *this_00;
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x30)) = in_r1[1];
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  this_00 = operator_new(0x10);
  volume::VolumeManager::VolumeManager(this_00);
  android::sp<volume::VolumeManager>::operator=((sp<volume::VolumeManager> *)(this + 4),this_00);
  if (*(int *)(this + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mManager.get()","SPVolumeManagerImpl.cpp",0x9a,
                  "sp_volume::SPVolumeManagerImpl::SPVolumeManagerImpl()");
  }
  *(undefined4 *)(this + 8) = 0;
  return this;
}
