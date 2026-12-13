// 功能：通过过程链接表转发对 android::SortedVector::~SortedVector 的调用。
// 名称：~SortedVector
// 地址：0x1d00c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

void __thiscall
android::SortedVector<android::wp<device::DeviceManagerNotifierItf>>::~SortedVector
          (SortedVector<android::wp<device::DeviceManagerNotifierItf>> *this)

{
  ~SortedVector(this);
  return;
}
