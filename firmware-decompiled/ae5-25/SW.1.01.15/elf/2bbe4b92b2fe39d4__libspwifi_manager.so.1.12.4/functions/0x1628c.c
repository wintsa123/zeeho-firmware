// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x1628c
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, spnetwork::SPWifiStaEventListener*>
   >::~SortedVector() */

SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiStaEventListener*>> * __thiscall
android::SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiStaEventListener*>>::
~SortedVector(SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiStaEventListener*>> *this)

{
  ~SortedVector(this);
  operator_delete(this,0x14);
  return this;
}
