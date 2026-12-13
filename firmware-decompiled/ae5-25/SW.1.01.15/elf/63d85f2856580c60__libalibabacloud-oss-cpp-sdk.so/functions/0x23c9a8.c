// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,true>&>
// 地址：0x23c9a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, true,
   true>&>::type&& std::move<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false,
   true, true>&>(std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, true, true>&)
    */

type * std::move<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,true>&>
                 (_AnyMatcher *param_1)

{
  return (type *)param_1;
}
