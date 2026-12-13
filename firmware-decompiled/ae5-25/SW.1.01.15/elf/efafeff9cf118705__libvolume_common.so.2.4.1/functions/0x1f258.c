// 功能：构造 VolumeManagerNotifierWapper 对象。
// 名称：VolumeManagerNotifierWapper
// 地址：0x1f258
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f1aa) */
/* WARNING: Removing unreachable block (ram,0x0001f152) */
/* WARNING: Removing unreachable block (ram,0x0001f1b6) */
/* volume::VolumeManagerNotifierWapper::VolumeManagerNotifierWapper(android::sp<android::IBinder>
   const&) */

VolumeManagerNotifierWapper * __thiscall
volume::VolumeManagerNotifierWapper::VolumeManagerNotifierWapper
          (VolumeManagerNotifierWapper *this,sp *param_1)

{
  int *piVar1;
  int iVar2;
  sp *in_r2;
  int *piVar3;
  int *local_24;

  local_24 = (int *)0x0;
  iVar2 = *(int *)param_1;
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0x20)) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = *(undefined4 *)(param_1 + 8);
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x1c) = 0;
  if (*(int *)in_r2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("notifier.get()","VolumeManagerNotifierWapper.cpp",0xf,
                  "volume::VolumeManagerNotifierWapper::VolumeManagerNotifierWapper(const android::sp<android::IBinder>&)"
                 );
  }
  IVolumeManagerNotifier::asInterface((IVolumeManagerNotifier *)&local_24,in_r2);
  piVar1 = local_24;
  if (local_24 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_24 + -0xc) + (int)local_24));
  }
  piVar3 = *(int **)(this + 0x1c);
  if (piVar3 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
  }
  *(int **)(this + 0x1c) = piVar1;
  android::sp<volume::IVolumeManagerNotifier>::~sp((sp<volume::IVolumeManagerNotifier> *)&local_24);
  return this;
}
