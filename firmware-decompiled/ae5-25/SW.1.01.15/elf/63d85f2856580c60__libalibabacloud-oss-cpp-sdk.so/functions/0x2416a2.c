// 功能：实现 _M_clone：复制、移动或整理数据；调用 std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,true>const*>、operator_new、_BracketMatcher、std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,true>*>，返回处理结果。
// 名称：_M_clone
// 地址：0x2416a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,
   false, true> >::_M_clone(std::_Any_data&, std::_Any_data const&, std::integral_constant<bool,
   false>) */

void std::_Function_base::
     _Base_manager<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,true>>::
     _M_clone(_Any_data *param_1,_Any_data *param_2)

{
  _BracketMatcher **pp_Var1;
  _BracketMatcher<std::__cxx11::regex_traits<char>,false,true> *this;
  _BracketMatcher *p_Var2;

  pp_Var1 = _Any_data::
            _M_access<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,true>const*>
                      (param_2);
  p_Var2 = *pp_Var1;
  this = operator_new(0x60);
  __detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,true>::_BracketMatcher
            (this,p_Var2);
  pp_Var1 = _Any_data::
            _M_access<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,true>*>
                      (param_1);
  *pp_Var1 = (_BracketMatcher *)this;
  return;
}
