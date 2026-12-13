// 功能：通过过程链接表转发对 android::SortedVector::~SortedVector 的调用。
// 名称：~SortedVector
// 地址：0x1cf18
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

void __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>
::~SortedVector(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>
                *this)

{
  ~SortedVector(this);
  return;
}
