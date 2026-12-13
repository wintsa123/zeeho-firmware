// 功能：返回表达式 (string *)param_1 的值。
// 名称：__get<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
// 地址：0x3d9b58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string const& std::__pair_get<0u>::__get<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >(std::pair<std::__cxx11::string
   const, std::reference_wrapper<Aws::Config::Profile::SsoSession const> >&) */

string * std::__pair_get<0u>::
         __get<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>
                   (pair *param_1)

{
  return (string *)param_1;
}
