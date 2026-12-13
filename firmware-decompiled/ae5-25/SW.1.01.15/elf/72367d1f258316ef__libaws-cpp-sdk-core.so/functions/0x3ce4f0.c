// 功能：功能未能确认；可见复制指定字节数的内存的操作。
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
