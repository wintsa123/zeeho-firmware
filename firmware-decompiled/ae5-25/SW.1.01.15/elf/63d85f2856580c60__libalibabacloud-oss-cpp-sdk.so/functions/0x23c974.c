// 功能：构造 _RegexTranslatorBase 对象。
// 名称：_RegexTranslatorBase
// 地址：0x23c974
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_RegexTranslatorBase<std::__cxx11::regex_traits<char>, true,
   true>::_RegexTranslatorBase(std::__cxx11::regex_traits<char> const&) */

_RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,true> * __thiscall
std::__detail::_RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,true>::
_RegexTranslatorBase
          (_RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,true> *this,
          regex_traits *param_1)

{
  *(regex_traits **)this = param_1;
  return this;
}
