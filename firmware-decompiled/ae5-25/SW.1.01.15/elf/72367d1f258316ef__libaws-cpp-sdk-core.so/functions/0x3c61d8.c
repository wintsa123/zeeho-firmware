// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::_Simple_type_wrapper<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>&>
// 地址：0x3c61d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::_Simple_type_wrapper<void
   (Aws::Config::Profile::SsoSession::*)(std::__cxx11::string const&)>&>::type&&
   std::move<std::_Simple_type_wrapper<void
   (Aws::Config::Profile::SsoSession::*)(std::__cxx11::string
   const&)>&>(std::_Simple_type_wrapper<void
   (Aws::Config::Profile::SsoSession::*)(std::__cxx11::string const&)>&) */

type * std::
       move<std::_Simple_type_wrapper<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>&>
                 (_Simple_type_wrapper *param_1)

{
  return (type *)param_1;
}
