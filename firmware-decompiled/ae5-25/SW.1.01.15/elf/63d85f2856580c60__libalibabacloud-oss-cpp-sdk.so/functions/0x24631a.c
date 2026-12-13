// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>
// 地址：0x24631a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**
   std::__niter_wrap<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>
   >**>(std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >** const&,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**) */

_StateSeq **
std::__niter_wrap<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>
          (_StateSeq ***param_1,_StateSeq **param_2)

{
  return param_2;
}
