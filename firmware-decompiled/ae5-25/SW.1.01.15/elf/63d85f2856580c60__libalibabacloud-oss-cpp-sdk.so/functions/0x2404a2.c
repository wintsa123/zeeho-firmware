// 功能：调用 operator_new 分配对象存储空间。
// 名称：_M_clone
// 地址：0x2404a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,
   false, false> >::_M_clone(std::_Any_data&, std::_Any_data const&, std::integral_constant<bool,
   true>) */

void std::_Function_base::
     _Base_manager<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,false,false>>::
     _M_clone(_Any_data *param_1,_Any_data *param_2)

{
  undefined2 *puVar1;
  void *pvVar2;
  undefined2 *puVar3;

  puVar1 = (undefined2 *)
           _Any_data::
           _M_access<std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,false,false>>
                     (param_2);
  pvVar2 = (void *)_Any_data::_M_access(param_1);
  puVar3 = operator_new(2,pvVar2);
  *puVar3 = *puVar1;
  return;
}
