// 功能：实现 size：检查条件或比较数据并返回判断结果；调用 android::IMemory::size、sp，返回处理结果。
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
