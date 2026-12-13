// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x2f594
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::sp<android::MemoryDealer>::~sp() */

sp<android::MemoryDealer> * __thiscall
android::sp<android::MemoryDealer>::~sp(sp<android::MemoryDealer> *this)

{
  if (*(void **)this != (void *)0x0) {
    android::RefBase::decStrong(*(void **)this);
  }
  return this;
}
