// 功能：调用 operator_new 分配对象存储空间。
// 名称：_M_init_functor
// 地址：0x23fcbe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,
   false, false, true> >::_M_init_functor(std::_Any_data&,
   std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, false, true>&&,
   std::integral_constant<bool, true>) */

void std::_Function_base::
     _Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>>::
     _M_init_functor(_Any_data *param_1,_AnyMatcher *param_2)

{
  type *ptVar1;
  void *pvVar2;
  undefined4 *puVar3;

  ptVar1 = move<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>&>
                     (param_2);
  pvVar2 = (void *)_Any_data::_M_access(param_1);
  puVar3 = operator_new(4,pvVar2);
  *puVar3 = *(undefined4 *)ptVar1;
  return;
}
