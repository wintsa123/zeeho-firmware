// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x1390c
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int, android::String8>
   >::~SortedVector() */

SortedVector<android::key_value_pair_t<unsigned_int,android::String8>> * __thiscall
android::SortedVector<android::key_value_pair_t<unsigned_int,android::String8>>::~SortedVector
          (SortedVector<android::key_value_pair_t<unsigned_int,android::String8>> *this)

{
  *(undefined ***)this = &PTR__SortedVector_00026e28;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
