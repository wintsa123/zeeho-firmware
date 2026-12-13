// 功能：_Base_manager：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x2400a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,
   false, true, true> >::_M_destroy(std::_Any_data&, std::integral_constant<bool, true>) */

void std::_Function_base::
     _Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,true>>::
     _M_destroy(_Any_data *param_1)

{
  _Any_data::_M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,true>>
            (param_1);
  return;
}
