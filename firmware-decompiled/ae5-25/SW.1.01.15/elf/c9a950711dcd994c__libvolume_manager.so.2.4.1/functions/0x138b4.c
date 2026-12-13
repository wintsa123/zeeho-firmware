// 功能：功能未能确认；可见对 SPVolumeImpl::SPVolumeImpl、SPVolumeImpl 的调用。
// 名称：detach
// 地址：0x138b4
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeManagerCallbackWapper::detach(android::sp<volume::VolumeItf> const&) */

undefined4 __thiscall
sp_volume::SPVolumeManagerCallbackWapper::detach(SPVolumeManagerCallbackWapper *this,sp *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  SPVolumeImpl aSStack_38 [40];

  SPVolumeImpl::SPVolumeImpl(aSStack_38,param_1);
  pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  piVar1 = *(int **)(this + 0x1c);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,aSStack_38);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  SPVolumeImpl::~SPVolumeImpl(aSStack_38);
  return uVar2;
}
