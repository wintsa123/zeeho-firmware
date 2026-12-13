// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x20538
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::~SortedVector() */

SortedVector<android::key_value_pair_t<android::String8,android::String8>> * __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::~SortedVector
          (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this)

{
  *(undefined ***)this = &PTR__SortedVector_00033da8;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
