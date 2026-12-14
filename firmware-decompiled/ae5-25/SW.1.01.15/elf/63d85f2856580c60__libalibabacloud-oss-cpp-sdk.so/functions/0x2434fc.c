// 功能：实现 _M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,true>>：处理相关业务逻辑；调用 std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, true, true> >、std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,t…
// 名称：_M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,true>>
// 地址：0x2434fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, true, true> const&
   std::_Any_data::_M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false,
   true, true> >() const */

_AnyMatcher * __thiscall
std::_Any_data::
_M_access<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,true>>
          (_Any_data *this)

{
  _AnyMatcher *p_Var1;

  p_Var1 = (_AnyMatcher *)_M_access(this);
  return p_Var1;
}
