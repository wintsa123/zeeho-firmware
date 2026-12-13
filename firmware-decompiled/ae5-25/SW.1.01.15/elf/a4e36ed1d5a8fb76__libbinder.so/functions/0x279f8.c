// 功能：通过过程链接表转发对 android::SortedVector::~SortedVector 的调用。
// 名称：~SortedVector
// 地址：0x279f8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::
SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>::
~SortedVector(SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>
              *this)

{
  ~SortedVector(this);
  return;
}
