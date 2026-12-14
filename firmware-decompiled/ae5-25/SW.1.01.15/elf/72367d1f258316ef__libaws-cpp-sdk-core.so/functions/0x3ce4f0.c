// 功能：确保 DynArray<Aws::External::tinyxml2::MemPoolT<56>::Block*,10> 至少能容纳请求数量的元素：容量不足时用 NewArray 分配两倍容量数组，把当前元素拷贝过去，并释放旧的堆指针（非内嵌缓冲时）。
// 名称：EnsureCapacity
// 地址：0x3ce4f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<56>::Block*,
   10>::EnsureCapacity(int) */

void __thiscall
Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<56>::Block*,10>::EnsureCapacity
          (DynArray<Aws::External::tinyxml2::MemPoolT<56>::Block*,10> *this,int param_1)

{
  Block **__dest;

  if (*(int *)(this + 0x2c) < param_1) {
    __dest = NewArray<Aws::External::tinyxml2::MemPoolT<56>::Block*>(param_1 << 1,DAT_00671758);
    memcpy(__dest,*(void **)this,*(int *)(this + 0x30) << 2);
    if (*(DynArray<Aws::External::tinyxml2::MemPoolT<56>::Block*,10> **)this != this + 4) {
      DeleteArray<Aws::External::tinyxml2::MemPoolT<56>::Block*>(*(Block ***)this);
    }
    *(Block ***)this = __dest;
    *(int *)(this + 0x2c) = param_1 << 1;
  }
  return;
}
