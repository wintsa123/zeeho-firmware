// 功能：通过过程链接表转发对 android::SortedVector::~SortedVector 的调用。
// 名称：~SortedVector
// 地址：0x22e1c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

void __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<spfileplayer::FileplayerNotifierDeathRecipient>>>
::~SortedVector(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<spfileplayer::FileplayerNotifierDeathRecipient>>>
                *this)

{
  ~SortedVector(this);
  return;
}
