// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x12188
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int, spchannel::SPChannelImpl*>
   >::~SortedVector() */

SortedVector<android::key_value_pair_t<unsigned_int,spchannel::SPChannelImpl*>> * __thiscall
android::SortedVector<android::key_value_pair_t<unsigned_int,spchannel::SPChannelImpl*>>::
~SortedVector(SortedVector<android::key_value_pair_t<unsigned_int,spchannel::SPChannelImpl*>> *this)

{
  ~SortedVector(this);
  operator_delete(this,0x14);
  return this;
}
