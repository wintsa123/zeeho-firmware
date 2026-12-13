// 功能：析构 DynArray 对象。
// 名称：~DynArray
// 地址：0x3b3a7e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<char const*, 10>::~DynArray() */

DynArray<char_const*,10> * __thiscall
Aws::External::tinyxml2::DynArray<char_const*,10>::~DynArray(DynArray<char_const*,10> *this)

{
  if (*(DynArray<char_const*,10> **)this != this + 4) {
    DeleteArray<char_const*>(*(char ***)this);
  }
  return this;
}
