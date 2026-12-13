// 功能：功能未能确认；可见对 sp 的调用。
// 名称：size
// 地址：0x30ccc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IMemory::size() const */

int * android::IMemory::size(void)

{
  int *in_r0;
  sp<android::IMemoryHeap> asStack_14 [8];

  (**(code **)(*in_r0 + 0x10))(asStack_14);
  sp<android::IMemoryHeap>::~sp(asStack_14);
  return in_r0;
}
