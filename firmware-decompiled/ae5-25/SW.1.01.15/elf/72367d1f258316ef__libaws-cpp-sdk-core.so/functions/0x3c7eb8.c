// 功能：向 tinyxml2 MemPoolT<56> 的块指针 DynArray 追加 Block*，必要时调用 EnsureCapacity 扩容并记录新元素。
// 名称：Push
// 地址：0x3c7eb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<56>::Block*,
   10>::Push(Aws::External::tinyxml2::MemPoolT<56>::Block*) */

void __thiscall
Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<56>::Block*,10>::Push
          (DynArray<Aws::External::tinyxml2::MemPoolT<56>::Block*,10> *this,Block *param_1)

{
  EnsureCapacity(this,*(int *)(this + 0x30) + 1);
  *(Block **)(*(int *)(this + 0x30) * 4 + *(int *)this) = param_1;
  *(int *)(this + 0x30) = *(int *)(this + 0x30) + 1;
  return;
}
