// 功能：取得对象地址。
// 名称：__addressof<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
// 地址：0xca206
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >*
   std::__addressof<std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >
   >(std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >&) */

vector * std::__addressof<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                   (vector *param_1)

{
  return param_1;
}
