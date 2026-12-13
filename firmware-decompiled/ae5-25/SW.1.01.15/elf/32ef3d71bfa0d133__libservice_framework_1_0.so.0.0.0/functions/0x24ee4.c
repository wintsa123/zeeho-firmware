// 功能：析构 wp 对象。
// 名称：~wp
// 地址：0x24ee4
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::wp<accessory::ServiceClient>::~wp() */

wp<accessory::ServiceClient> * __thiscall
android::wp<accessory::ServiceClient>::~wp(wp<accessory::ServiceClient> *this)

{
  if (*(int *)this != 0) {
    android::RefBase::weakref_type::decWeak(*(void **)(this + 4));
  }
  return this;
}
