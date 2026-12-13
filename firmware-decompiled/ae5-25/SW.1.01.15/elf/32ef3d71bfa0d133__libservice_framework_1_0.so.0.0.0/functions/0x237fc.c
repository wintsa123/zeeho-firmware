// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x237fc
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, android::sp<accessory::INotifierShell> >
   >::~SortedVector() */

SortedVector<android::key_value_pair_t<int,android::sp<accessory::INotifierShell>>> * __thiscall
android::SortedVector<android::key_value_pair_t<int,android::sp<accessory::INotifierShell>>>::
~SortedVector(SortedVector<android::key_value_pair_t<int,android::sp<accessory::INotifierShell>>>
              *this)

{
  *(undefined ***)this = &PTR__SortedVector_000395c0;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
