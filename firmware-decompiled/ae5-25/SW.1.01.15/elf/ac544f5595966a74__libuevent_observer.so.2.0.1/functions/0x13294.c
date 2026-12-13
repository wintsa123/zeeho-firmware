// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x13294
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* android::sp<service_utils::EventLooper>::~sp() */

sp<service_utils::EventLooper> * __thiscall
android::sp<service_utils::EventLooper>::~sp(sp<service_utils::EventLooper> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0x10) + (int)piVar1));
  }
  return this;
}
