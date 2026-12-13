// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x156e8
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, network_pps::NetWifiStaEventListener*>
   >::~SortedVector() */

SortedVector<android::key_value_pair_t<int,network_pps::NetWifiStaEventListener*>> * __thiscall
android::SortedVector<android::key_value_pair_t<int,network_pps::NetWifiStaEventListener*>>::
~SortedVector(SortedVector<android::key_value_pair_t<int,network_pps::NetWifiStaEventListener*>>
              *this)

{
  ~SortedVector(this);
  operator_delete(this,0x14);
  return this;
}
