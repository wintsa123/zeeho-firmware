// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x11978
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* android::sp<android::Looper>::~sp() */

sp<android::Looper> * __thiscall android::sp<android::Looper>::~sp(sp<android::Looper> *this)

{
  if (*(void **)this != (void *)0x0) {
    android::RefBase::decStrong(*(void **)this);
  }
  return this;
}
