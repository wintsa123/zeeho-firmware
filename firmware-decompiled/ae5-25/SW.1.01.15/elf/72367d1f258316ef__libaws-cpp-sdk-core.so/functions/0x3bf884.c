// 功能：析构 DynArray 对象。
// 名称：~DynArray
// 地址：0x3bf884
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<52>::Block*, 10>::~DynArray()
    */

DynArray<Aws::External::tinyxml2::MemPoolT<52>::Block*,10> * __thiscall
Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<52>::Block*,10>::~DynArray
          (DynArray<Aws::External::tinyxml2::MemPoolT<52>::Block*,10> *this)

{
  if (*(DynArray<Aws::External::tinyxml2::MemPoolT<52>::Block*,10> **)this != this + 4) {
    DeleteArray<Aws::External::tinyxml2::MemPoolT<52>::Block*>(*(Block ***)this);
  }
  return this;
}
