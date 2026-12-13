// 功能：调用 operator_new 分配对象存储空间。
// 名称：_M_clone
// 地址：0x23fdc8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,
   false, false, true> >::_M_clone(std::_Any_data&, std::_Any_data const&,
   std::integral_constant<bool, true>) */

void std::_Function_base::
     _Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>>::
     _M_clone(_Any_data *param_1,_Any_data *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)
           _Any_data::
           _M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>>
                     (param_2);
  pvVar2 = (void *)_Any_data::_M_access(param_1);
  puVar3 = operator_new(4,pvVar2);
  *puVar3 = *puVar1;
  return;
}
