// 功能：析构 InstantReverseCallbackThread 对象。
// 名称：~InstantReverseCallbackThread
// 地址：0x1cfe4
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001cfcc) */
/* WARNING: Removing unreachable block (ram,0x0001cfba) */
/* WARNING: Removing unreachable block (ram,0x0001cfc2) */
/* WARNING: Removing unreachable block (ram,0x0001cfa0) */
/* videoin::InstantReverseCallbackThread::~InstantReverseCallbackThread() */

InstantReverseCallbackThread * __thiscall
videoin::InstantReverseCallbackThread::~InstantReverseCallbackThread
          (InstantReverseCallbackThread *this)

{
  int *in_r1;
  int iVar1;
  int *piVar2;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0x10)) = in_r1[2];
  piVar2 = *(int **)(this + 4);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    *(undefined4 *)(this + 4) = 0;
  }
  android::sp<videoin::IVideoInCallback>::~sp((sp<videoin::IVideoInCallback> *)(this + 4));
  return this;
}
