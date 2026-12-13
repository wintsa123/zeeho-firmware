// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x1d880
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<device::DeviceManagerNotifierWapper> > >::~SortedVector() */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierWapper>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierWapper>>>
::~SortedVector(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierWapper>>>
                *this)

{
  *(undefined ***)this = &PTR__SortedVector_000328c4;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
