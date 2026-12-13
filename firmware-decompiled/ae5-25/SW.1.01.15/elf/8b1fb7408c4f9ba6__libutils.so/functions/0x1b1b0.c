// 功能：通过过程链接表转发对 android::SortedVector::~SortedVector 的调用。
// 名称：~SortedVector
// 地址：0x1b1b0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall
android::SortedVector<android::key_value_pair_t<int,android::Looper::Request>>::~SortedVector
          (SortedVector<android::key_value_pair_t<int,android::Looper::Request>> *this)

{
  ~SortedVector(this);
  return;
}
