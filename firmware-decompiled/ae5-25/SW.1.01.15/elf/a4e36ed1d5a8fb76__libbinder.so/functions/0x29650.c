// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x29650
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<void const*,
   android::BpBinder::ObjectManager::entry_t> >::~SortedVector() */

SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>> *
__thiscall
android::
SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>::
~SortedVector(SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>
              *this)

{
  ~SortedVector(this);
  operator_delete(this,0x14);
  return this;
}
