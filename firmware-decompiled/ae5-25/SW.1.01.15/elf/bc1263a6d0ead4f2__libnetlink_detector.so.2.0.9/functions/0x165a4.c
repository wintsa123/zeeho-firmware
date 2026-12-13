// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x165a4
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<service_utils::NetworkDetectorListener> > >::~SortedVector() */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::NetworkDetectorListener>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::NetworkDetectorListener>>>
::~SortedVector(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::NetworkDetectorListener>>>
                *this)

{
  *(undefined ***)this = &PTR__SortedVector_00029e4c;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
