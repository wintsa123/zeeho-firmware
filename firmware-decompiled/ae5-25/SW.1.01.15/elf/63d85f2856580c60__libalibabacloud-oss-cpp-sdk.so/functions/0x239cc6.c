// 功能：构造 _AnyMatcher 对象。
// 名称：_AnyMatcher
// 地址：0x239cc6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, true,
   true>::_AnyMatcher(std::__cxx11::regex_traits<char> const&) */

_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,true> * __thiscall
std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,true>::_AnyMatcher
          (_AnyMatcher<std::__cxx11::regex_traits<char>,false,true,true> *this,regex_traits *param_1
          )

{
  _RegexTranslator<std::__cxx11::regex_traits<char>,true,true>::_RegexTranslatorBase
            ((_RegexTranslator<std::__cxx11::regex_traits<char>,true,true> *)this,param_1);
  return this;
}
