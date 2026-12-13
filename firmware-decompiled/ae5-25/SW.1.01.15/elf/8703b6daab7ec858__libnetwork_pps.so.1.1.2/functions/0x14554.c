// 功能：通过过程链接表转发对 android::SortedVector::~SortedVector 的调用。
// 名称：~SortedVector
// 地址：0x14554
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

void __thiscall
android::SortedVector<android::key_value_pair_t<int,network_pps::NetlinkEventListener*>>::
~SortedVector(SortedVector<android::key_value_pair_t<int,network_pps::NetlinkEventListener*>> *this)

{
  ~SortedVector(this);
  return;
}
