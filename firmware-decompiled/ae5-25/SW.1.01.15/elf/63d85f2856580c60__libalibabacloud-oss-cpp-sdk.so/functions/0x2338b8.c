// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>&>
// 地址：0x2338b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >&>::type&&
   std::move<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>
   >&>(std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >&) */

type * std::move<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>&>(_StateSeq *param_1)

{
  return (type *)param_1;
}
