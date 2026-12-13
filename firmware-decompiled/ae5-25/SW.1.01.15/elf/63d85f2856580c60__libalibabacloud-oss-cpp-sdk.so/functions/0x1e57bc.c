// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>&>
// 地址：0x1e57bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::__cxx11::list<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&>::type&&
   std::move<std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >&>(std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string > >&) */

type * std::move<std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>&>
                 (list *param_1)

{
  return (type *)param_1;
}
