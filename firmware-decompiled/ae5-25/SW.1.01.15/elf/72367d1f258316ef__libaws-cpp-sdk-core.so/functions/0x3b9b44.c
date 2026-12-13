// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&>
// 地址：0x3b9b44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >&
   std::forward<std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >&>(std::remove_reference<std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >&>::type&) */

vector * std::forward<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&>
                   (type *param_1)

{
  return (vector *)param_1;
}
