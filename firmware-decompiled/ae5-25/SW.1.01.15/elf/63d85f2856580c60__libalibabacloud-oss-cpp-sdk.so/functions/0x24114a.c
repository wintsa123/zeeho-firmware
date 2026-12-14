// 功能：实现 _M_init_functor：初始化、分配或创建对象并建立所需关联；调用 std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>&>、operator_new、_BracketMatcher、std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>*>，返回处理结果。
// 名称：_M_init_functor
// 地址：0x24114a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,
   false, false> >::_M_init_functor(std::_Any_data&,
   std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, false, false>&&,
   std::integral_constant<bool, false>) */

void std::_Function_base::
     _Base_manager<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>>::
     _M_init_functor(_Any_data *param_1,_BracketMatcher *param_2)

{
  type *ptVar1;
  _BracketMatcher<std::__cxx11::regex_traits<char>,false,false> *this;
  _BracketMatcher **pp_Var2;

  ptVar1 = move<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>&>
                     (param_2);
  this = operator_new(0x60);
  __detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_BracketMatcher
            (this,(_BracketMatcher *)ptVar1);
  pp_Var2 = _Any_data::
            _M_access<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>*>
                      (param_1);
  *pp_Var2 = (_BracketMatcher *)this;
  return;
}
