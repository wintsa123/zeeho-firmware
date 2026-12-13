// 功能：返回表达式 *(int *)(this + 0x30) == 0 的值。
// 名称：Empty
// 地址：0x3bf918
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<40>::Block*, 10>::Empty()
   const */

bool __thiscall
Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<40>::Block*,10>::Empty
          (DynArray<Aws::External::tinyxml2::MemPoolT<40>::Block*,10> *this)

{
  return *(int *)(this + 0x30) == 0;
}
