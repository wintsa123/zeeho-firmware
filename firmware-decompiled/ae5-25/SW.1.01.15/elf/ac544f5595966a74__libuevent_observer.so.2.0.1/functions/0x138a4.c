// 功能：构造 EventLooper 对象。
// 名称：EventLooper
// 地址：0x138a4
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* service_utils::EventLooper::EventLooper(android::sp<android::Looper> const&, int) */

EventLooper * __thiscall
service_utils::EventLooper::EventLooper(EventLooper *this,sp *param_1,int param_2)

{
  void *pvVar1;

  android::RefBase::RefBase((RefBase *)(this + 0x74));
  android::Thread::Thread((Thread *)(this + 0x10),true);
  pvVar1 = *(void **)param_1;
  *(void **)(this + 4) = pvVar1;
  *(undefined4 *)this = 0x24e1c;
  *(undefined4 *)(this + 0x10) = 0x24e4c;
  *(undefined4 *)(this + 0x74) = 0x24e80;
  if (pvVar1 != (void *)0x0) {
    android::RefBase::incStrong(pvVar1);
  }
  *(int *)(this + 8) = param_2;
  return this;
}
