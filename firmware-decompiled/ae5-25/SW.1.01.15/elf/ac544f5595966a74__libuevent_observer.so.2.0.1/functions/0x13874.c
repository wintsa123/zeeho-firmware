// 功能：构造 EventLooper 对象。
// 名称：EventLooper
// 地址：0x13874
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* service_utils::EventLooper::EventLooper(android::sp<android::Looper> const&, int) */

EventLooper * __thiscall
service_utils::EventLooper::EventLooper(EventLooper *this,sp *param_1,int param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int iVar3;

  iVar3 = *(int *)param_1;
  *(int *)this = iVar3;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + *(int *)(iVar3 + -0xc)) = *(undefined4 *)(param_1 + 4);
  pvVar1 = *(void **)param_2;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0x10)) = uVar2;
  *(void **)(this + 4) = pvVar1;
  if (pvVar1 != (void *)0x0) {
    android::RefBase::incStrong(pvVar1);
  }
  *(undefined4 *)(this + 8) = in_r3;
  return this;
}
