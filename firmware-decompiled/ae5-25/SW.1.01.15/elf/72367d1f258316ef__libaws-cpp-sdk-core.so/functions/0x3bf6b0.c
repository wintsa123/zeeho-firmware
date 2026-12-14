// 功能：向保存 MemPoolT<40>::Block* 的 tinyxml2 动态数组追加一个块指针，必要时扩容后写入并递增计数。
// 名称：Push
// 地址：0x3bf6b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<40>::Block*,
   10>::Push(Aws::External::tinyxml2::MemPoolT<40>::Block*) */

void __thiscall
Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<40>::Block*,10>::Push
          (DynArray<Aws::External::tinyxml2::MemPoolT<40>::Block*,10> *this,Block *param_1)

{
  EnsureCapacity(this,*(int *)(this + 0x30) + 1);
  *(Block **)(*(int *)(this + 0x30) * 4 + *(int *)this) = param_1;
  *(int *)(this + 0x30) = *(int *)(this + 0x30) + 1;
  return;
}
