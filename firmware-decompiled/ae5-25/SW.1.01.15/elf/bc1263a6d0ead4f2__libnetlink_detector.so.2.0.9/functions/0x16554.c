// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x16554
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, service_utils::NetDevice*>
   >::~SortedVector() */

SortedVector<android::key_value_pair_t<int,service_utils::NetDevice*>> * __thiscall
android::SortedVector<android::key_value_pair_t<int,service_utils::NetDevice*>>::~SortedVector
          (SortedVector<android::key_value_pair_t<int,service_utils::NetDevice*>> *this)

{
  ~SortedVector(this);
  operator_delete(this,0x14);
  return this;
}
