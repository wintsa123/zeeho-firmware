// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x132ae
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* android::sp<android::Looper>::~sp() */

sp<android::Looper> * __thiscall android::sp<android::Looper>::~sp(sp<android::Looper> *this)

{
  if (*(void **)this != (void *)0x0) {
    android::RefBase::decStrong(*(void **)this);
  }
  return this;
}
