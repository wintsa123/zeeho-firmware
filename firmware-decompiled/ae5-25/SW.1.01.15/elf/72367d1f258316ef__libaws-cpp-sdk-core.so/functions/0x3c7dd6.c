// 功能：向 tinyxml2 MemPoolT<52> 的块指针 DynArray 追加一个 Block*：必要时 EnsureCapacity 扩容，然后写入当前末尾并递增大小。
// 名称：Push
// 地址：0x3c7dd6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<52>::Block*,
   10>::Push(Aws::External::tinyxml2::MemPoolT<52>::Block*) */

void __thiscall
Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<52>::Block*,10>::Push
          (DynArray<Aws::External::tinyxml2::MemPoolT<52>::Block*,10> *this,Block *param_1)

{
  EnsureCapacity(this,*(int *)(this + 0x30) + 1);
  *(Block **)(*(int *)(this + 0x30) * 4 + *(int *)this) = param_1;
  *(int *)(this + 0x30) = *(int *)(this + 0x30) + 1;
  return;
}
