// 功能：实现 _M_access<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,true,true>const*>：处理相关业务逻辑；调用 std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, true, true> const*>、std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,t…
// 名称：_M_access<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,true,true>const*>
// 地址：0x2447fa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, true, true> const* const&
   std::_Any_data::_M_access<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, true,
   true> const*>() const */

_BracketMatcher ** __thiscall
std::_Any_data::
_M_access<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,true,true>const*>
          (_Any_data *this)

{
  _BracketMatcher **pp_Var1;

  pp_Var1 = (_BracketMatcher **)_M_access(this);
  return pp_Var1;
}
