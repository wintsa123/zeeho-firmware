// 功能：功能未能确认；可见对 _M_init_functor 的调用。
// 名称：_M_init_functor
// 地址：0x3bd94c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::_Simple_type_wrapper<void
   (Aws::Config::Profile::SsoSession::*)(std::__cxx11::string const&)>
   >::_M_init_functor(std::_Any_data&, std::_Simple_type_wrapper<void
   (Aws::Config::Profile::SsoSession::*)(std::__cxx11::string const&)>&&) */

void std::_Function_base::
     _Base_manager<std::_Simple_type_wrapper<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>>
     ::_M_init_functor(_Any_data *param_1,_Simple_type_wrapper *param_2)

{
  type *ptVar1;

  ptVar1 = move<std::_Simple_type_wrapper<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>&>
                     (param_2);
  _M_init_functor(param_1,ptVar1);
  return;
}
