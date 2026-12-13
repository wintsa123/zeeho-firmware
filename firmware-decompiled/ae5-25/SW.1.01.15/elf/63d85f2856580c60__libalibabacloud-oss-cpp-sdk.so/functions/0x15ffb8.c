// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>const>
// 地址：0x15ffb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_AnyMatcher *
std::
__addressof<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>const>
          (_AnyMatcher *param_1)

{
  _AnyMatcher *p_Var1;

  p_Var1 = __addressof<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>const>
                     (param_1);
  return p_Var1;
}
