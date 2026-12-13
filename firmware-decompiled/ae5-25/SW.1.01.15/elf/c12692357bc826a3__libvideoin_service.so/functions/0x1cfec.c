// 功能：析构 InstantReverseCallbackThread 对象。
// 名称：~InstantReverseCallbackThread
// 地址：0x1cfec
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001cf64) */
/* WARNING: Removing unreachable block (ram,0x0001cf6a) */
/* WARNING: Removing unreachable block (ram,0x0001cf74) */
/* videoin::InstantReverseCallbackThread::~InstantReverseCallbackThread() */

InstantReverseCallbackThread * __thiscall
videoin::InstantReverseCallbackThread::~InstantReverseCallbackThread
          (InstantReverseCallbackThread *this)

{
  int *piVar1;

  *(undefined4 *)this = 0x30d14;
  *(undefined4 *)(this + 0x10) = 200000;
  *(undefined4 *)(this + 0x74) = 0x30d74;
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
    *(undefined4 *)(this + 4) = 0;
  }
  android::sp<videoin::IVideoInCallback>::~sp((sp<videoin::IVideoInCallback> *)(this + 4));
  android::Thread::~Thread((Thread *)(this + 0x10));
  android::RefBase::~RefBase((RefBase *)(this + 0x74));
  return this;
}
