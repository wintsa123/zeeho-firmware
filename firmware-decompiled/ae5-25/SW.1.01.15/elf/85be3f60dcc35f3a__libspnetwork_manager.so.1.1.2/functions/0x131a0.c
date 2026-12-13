// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x131a0
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, spnetwork::SPNetDevMsgListener*>
   >::~SortedVector() */

SortedVector<android::key_value_pair_t<int,spnetwork::SPNetDevMsgListener*>> * __thiscall
android::SortedVector<android::key_value_pair_t<int,spnetwork::SPNetDevMsgListener*>>::~SortedVector
          (SortedVector<android::key_value_pair_t<int,spnetwork::SPNetDevMsgListener*>> *this)

{
  *(undefined ***)this = &PTR__SortedVector_00025da4;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
