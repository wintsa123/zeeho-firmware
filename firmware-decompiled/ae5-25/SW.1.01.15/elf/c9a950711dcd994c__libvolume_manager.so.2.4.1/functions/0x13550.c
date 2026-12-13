// 功能：析构 SPVolumeManagerImpl 对象。
// 名称：~SPVolumeManagerImpl
// 地址：0x13550
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013534) */
/* WARNING: Removing unreachable block (ram,0x0001353c) */
/* sp_volume::SPVolumeManagerImpl::~SPVolumeManagerImpl() */

SPVolumeManagerImpl * __thiscall
sp_volume::SPVolumeManagerImpl::~SPVolumeManagerImpl(SPVolumeManagerImpl *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x30)) = in_r1[1];
  android::sp<volume::VolumeManager>::operator=
            ((sp<volume::VolumeManager> *)(this + 4),(VolumeManager *)0x0);
  android::sp<sp_volume::SPVolumeManagerCallbackWapper>::~sp
            ((sp<sp_volume::SPVolumeManagerCallbackWapper> *)(this + 0xc));
  android::sp<volume::VolumeManager>::~sp((sp<volume::VolumeManager> *)(this + 4));
  return this;
}
