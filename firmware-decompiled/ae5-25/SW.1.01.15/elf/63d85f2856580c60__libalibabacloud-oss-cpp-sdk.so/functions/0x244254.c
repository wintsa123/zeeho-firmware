// 功能：功能未能确认；可见对 _M_access 的调用。
// 名称：_M_access<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>const*>
// 地址：0x244254
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, false, false> const* const&
   std::_Any_data::_M_access<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, false,
   false> const*>() const */

_BracketMatcher ** __thiscall
std::_Any_data::
_M_access<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>const*>
          (_Any_data *this)

{
  _BracketMatcher **pp_Var1;

  pp_Var1 = (_BracketMatcher **)_M_access(this);
  return pp_Var1;
}
