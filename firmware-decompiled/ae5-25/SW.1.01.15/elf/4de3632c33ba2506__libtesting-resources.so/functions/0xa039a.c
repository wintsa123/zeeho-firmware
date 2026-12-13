// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::pair<char_const*,std::__cxx11::string>&>
// 地址：0xa039a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::pair<char const*, std::__cxx11::string >&>::type&&
   std::move<std::pair<char const*, std::__cxx11::string >&>(std::pair<char const*,
   std::__cxx11::string >&) */

type * std::move<std::pair<char_const*,std::__cxx11::string>&>(pair *param_1)

{
  return (type *)param_1;
}
