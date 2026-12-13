// 功能：功能未能确认；可见对 _BracketMatcher 的调用。
// 名称：_M_init_functor
// 地址：0x241586
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,
   false, true> >::_M_init_functor(std::_Any_data&,
   std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, false, true>&&,
   std::integral_constant<bool, false>) */

void std::_Function_base::
     _Base_manager<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,true>>::
     _M_init_functor(_Any_data *param_1,_BracketMatcher *param_2)

{
  type *ptVar1;
  _BracketMatcher<std::__cxx11::regex_traits<char>,false,true> *this;
  _BracketMatcher **pp_Var2;

  ptVar1 = move<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,true>&>
                     (param_2);
  this = operator_new(0x60);
  __detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,true>::_BracketMatcher
            (this,(_BracketMatcher *)ptVar1);
  pp_Var2 = _Any_data::
            _M_access<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,true>*>
                      (param_1);
  *pp_Var2 = (_BracketMatcher *)this;
  return;
}
