// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
// 地址：0x3ceaf4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > > const&
   std::forward<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > >
   const&>(std::remove_reference<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > const&>::type&) */

pair * std::forward<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
                 (type *param_1)

{
  return (pair *)param_1;
}
