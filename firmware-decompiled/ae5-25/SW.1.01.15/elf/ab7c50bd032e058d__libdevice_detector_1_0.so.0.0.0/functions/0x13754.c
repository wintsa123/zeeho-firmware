// 功能：通过过程链接表转发对 android::SortedVector::~SortedVector 的调用。
// 名称：~SortedVector
// 地址：0x13754
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void __thiscall
android::SortedVector<android::key_value_pair_t<unsigned_int,android::String8>>::~SortedVector
          (SortedVector<android::key_value_pair_t<unsigned_int,android::String8>> *this)

{
  ~SortedVector(this);
  return;
}
