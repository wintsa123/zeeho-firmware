// 功能：sp：执行赋值操作。
// 名称：operator=
// 地址：0x132c0
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* android::sp<service_utils::EventLooper>::TEMPNAMEPLACEHOLDERVALUE(service_utils::EventLooper*) */

sp<service_utils::EventLooper> * __thiscall
android::sp<service_utils::EventLooper>::operator=
          (sp<service_utils::EventLooper> *this,EventLooper *param_1)

{
  int *piVar1;

  if (param_1 != (EventLooper *)0x0) {
    android::RefBase::incStrong(param_1 + *(int *)(*(int *)param_1 + -0x10));
  }
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0x10) + (int)piVar1));
  }
  *(EventLooper **)this = param_1;
  return this;
}
