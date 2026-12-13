// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::*)()const>&>
// 地址：0x3c60a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::_Simple_type_wrapper<std::__cxx11::string const&
   (Aws::Config::Profile::*)() const>&>::type&&
   std::move<std::_Simple_type_wrapper<std::__cxx11::string const& (Aws::Config::Profile::*)()
   const>&>(std::_Simple_type_wrapper<std::__cxx11::string const& (Aws::Config::Profile::*)()
   const>&) */

type * std::
       move<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::*)()const>&>
                 (_Simple_type_wrapper *param_1)

{
  return (type *)param_1;
}
