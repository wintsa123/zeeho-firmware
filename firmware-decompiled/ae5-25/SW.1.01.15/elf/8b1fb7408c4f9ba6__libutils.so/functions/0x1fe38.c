// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x1fe38
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, android::ProcessCallStack::ThreadInfo>
   >::~SortedVector() */

SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>> * __thiscall
android::SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>::
~SortedVector(SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>
              *this)

{
  ~SortedVector(this);
  operator_delete(this,0x14);
  return this;
}
