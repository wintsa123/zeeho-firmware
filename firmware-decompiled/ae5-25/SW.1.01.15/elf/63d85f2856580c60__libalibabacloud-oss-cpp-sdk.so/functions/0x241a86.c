// 功能：_Base_manager：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x241a86
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,
   true, false> >::_M_destroy(std::_Any_data&, std::integral_constant<bool, false>) */

void std::_Function_base::
     _Base_manager<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,true,false>>::
     _M_destroy(_Any_data *param_1)

{
  _BracketMatcher **pp_Var1;
  _BracketMatcher<std::__cxx11::regex_traits<char>,true,false> *this;

  pp_Var1 = _Any_data::
            _M_access<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,true,false>*>
                      (param_1);
  this = (_BracketMatcher<std::__cxx11::regex_traits<char>,true,false> *)*pp_Var1;
  if (this != (_BracketMatcher<std::__cxx11::regex_traits<char>,true,false> *)0x0) {
    __detail::_BracketMatcher<std::__cxx11::regex_traits<char>,true,false>::~_BracketMatcher(this);
    operator_delete(this);
  }
  return;
}
