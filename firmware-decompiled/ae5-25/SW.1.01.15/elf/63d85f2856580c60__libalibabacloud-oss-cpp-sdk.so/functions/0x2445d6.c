// 功能：功能未能确认；可见对 _M_access 的调用。
// 名称：_M_access<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,true>const*>
// 地址：0x2445d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, false, true> const* const&
   std::_Any_data::_M_access<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, false,
   true> const*>() const */

_BracketMatcher ** __thiscall
std::_Any_data::
_M_access<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,true>const*>
          (_Any_data *this)

{
  _BracketMatcher **pp_Var1;

  pp_Var1 = (_BracketMatcher **)_M_access(this);
  return pp_Var1;
}
