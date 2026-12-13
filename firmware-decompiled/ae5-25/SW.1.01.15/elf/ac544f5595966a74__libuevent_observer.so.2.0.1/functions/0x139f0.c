// 功能：析构 EventLooper 对象。
// 名称：~EventLooper
// 地址：0x139f0
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000139d8) */
/* WARNING: Removing unreachable block (ram,0x000139c6) */
/* WARNING: Removing unreachable block (ram,0x000139ce) */
/* WARNING: Removing unreachable block (ram,0x000139ac) */
/* service_utils::EventLooper::~EventLooper() */

EventLooper * __thiscall service_utils::EventLooper::~EventLooper(EventLooper *this)

{
  void *pvVar1;
  int *in_r1;
  int iVar2;

  iVar2 = *in_r1;
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = in_r1[1];
  pvVar1 = *(void **)(this + 4);
  *(int *)(this + *(int *)(*(int *)this + -0x10)) = in_r1[2];
  if (pvVar1 != (void *)0x0) {
    android::RefBase::decStrong(pvVar1);
  }
  *(undefined4 *)(this + 4) = 0;
  android::sp<android::Looper>::~sp((sp<android::Looper> *)(this + 4));
  return this;
}
