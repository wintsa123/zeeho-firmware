// 功能：通过过程链接表转发对 android::SortedVector::~SortedVector 的调用。
// 名称：~SortedVector
// 地址：0x15e04
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

void __thiscall
android::SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiP2pEventListener*>>::
~SortedVector(SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiP2pEventListener*>> *this)

{
  ~SortedVector(this);
  return;
}
