// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::__cxx11::stringstream*&>
// 地址：0x9e884
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::__cxx11::stringstream*&>::type&&
   std::move<std::__cxx11::stringstream*&>(std::__cxx11::stringstream*&) */

type * std::move<std::__cxx11::stringstream*&>(stringstream **param_1)

{
  return (type *)param_1;
}
