// 功能：调用 operator_new 分配对象存储空间。
// 名称：_M_init_functor
// 地址：0x23fb7a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,
   false, false, false> >::_M_init_functor(std::_Any_data&,
   std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, false, false>&&,
   std::integral_constant<bool, true>) */

void std::_Function_base::
     _Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>>::
     _M_init_functor(_Any_data *param_1,_AnyMatcher *param_2)

{
  void *pvVar1;

  move<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>&>(param_2);
  pvVar1 = (void *)_Any_data::_M_access(param_1);
  operator_new(1,pvVar1);
  return;
}
