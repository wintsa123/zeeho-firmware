// 功能：取得对象地址。
// 名称：__addressof<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>
// 地址：0xca2dc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::unordered_set<std::__cxx11::string, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::__cxx11::string > >*
   std::__addressof<std::unordered_set<std::__cxx11::string, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::__cxx11::string > >
   >(std::unordered_set<std::__cxx11::string, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::__cxx11::string > >&) */

unordered_set *
std::
__addressof<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>
          (unordered_set *param_1)

{
  return param_1;
}
