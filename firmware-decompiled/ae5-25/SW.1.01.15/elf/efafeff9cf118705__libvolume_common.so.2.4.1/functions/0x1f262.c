// 功能：构造 VolumeManagerNotifierWapper 对象。
// 名称：VolumeManagerNotifierWapper
// 地址：0x1f262
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f16c) */
/* WARNING: Removing unreachable block (ram,0x0001f236) */
/* WARNING: Removing unreachable block (ram,0x0001f176) */
/* volume::VolumeManagerNotifierWapper::VolumeManagerNotifierWapper(android::sp<android::IBinder>
   const&) */

VolumeManagerNotifierWapper * __thiscall
volume::VolumeManagerNotifierWapper::VolumeManagerNotifierWapper
          (VolumeManagerNotifierWapper *this,sp *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piStack_24;

  piStack_24 = (int *)0x1;
  android::RefBase::RefBase((RefBase *)(this + 0x20));
  *(undefined **)(this + 0x20) = &DAT_00033cec;
  *(undefined4 *)this = 0x33d3c;
  *(undefined4 *)this = 0x33d3c;
  *(undefined4 *)(this + 0x20) = 0x33d6c;
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x1c) = 0;
  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("notifier.get()","VolumeManagerNotifierWapper.cpp",0xf,
                  "volume::VolumeManagerNotifierWapper::VolumeManagerNotifierWapper(const android::sp<android::IBinder>&)"
                 );
  }
  IVolumeManagerNotifier::asInterface((IVolumeManagerNotifier *)&piStack_24,param_1);
  piVar1 = piStack_24;
  if (piStack_24 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piStack_24 + -0xc) + (int)piStack_24));
  }
  piVar2 = *(int **)(this + 0x1c);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(int **)(this + 0x1c) = piVar1;
  android::sp<volume::IVolumeManagerNotifier>::~sp
            ((sp<volume::IVolumeManagerNotifier> *)&piStack_24);
  return this;
}
