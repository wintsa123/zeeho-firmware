// 功能：通过过程链接表转发对 android::SortedVector::~SortedVector 的调用。
// 名称：~SortedVector
// 地址：0x1302c
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

void __thiscall
android::SortedVector<android::key_value_pair_t<int,spnetwork::SPNetDevMsgListener*>>::~SortedVector
          (SortedVector<android::key_value_pair_t<int,spnetwork::SPNetDevMsgListener*>> *this)

{
  ~SortedVector(this);
  return;
}
