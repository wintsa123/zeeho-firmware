// 功能：功能未能确认；可见对 lambda、_M_add_char 的调用。
// 名称：operator()
// 地址：0x23df28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Compiler<std::__cxx11::regex_traits<char> >::_M_expression_term<false,
   false>(std::pair<bool, char>&, std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,
   false, false>&)::{lambda(char)#1}::TEMPNAMEPLACEHOLDERVALUE(char) const */

void __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::
_M_expression_term<false,false>(std::pair<bool,char>&,std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>&)
::{lambda(char)#1}::operator()(_lambda_char__1_ *this,char param_1)

{
  if (**(char **)this == '\0') {
    **(undefined1 **)this = 1;
  }
  else {
    _BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_M_add_char
              (*(_BracketMatcher<std::__cxx11::regex_traits<char>,false,false> **)(this + 4),
               *(char *)(*(int *)this + 1));
  }
  *(char *)(*(int *)this + 1) = param_1;
  return;
}
