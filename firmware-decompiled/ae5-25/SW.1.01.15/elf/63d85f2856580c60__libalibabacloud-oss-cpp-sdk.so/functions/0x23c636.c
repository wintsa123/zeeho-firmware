// 功能：功能未能确认；可见对 _M_init_functor 的调用。
// 名称：_M_init_functor
// 地址：0x23c636
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,
   false, false, false> >::_M_init_functor(std::_Any_data&,
   std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, false, false>&&) */

void std::_Function_base::
     _Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>>::
     _M_init_functor(_Any_data *param_1,_AnyMatcher *param_2)

{
  type *ptVar1;

  ptVar1 = move<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>&>
                     (param_2);
  _M_init_functor(param_1,ptVar1);
  return;
}
