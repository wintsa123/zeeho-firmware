// 功能：_CharMatcher：执行函数调用运算。
// 名称：operator()
// 地址：0x24058e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>, false,
   true>::TEMPNAMEPLACEHOLDERVALUE(char) const */

bool __thiscall
std::__detail::_CharMatcher<std::__cxx11::regex_traits<char>,false,true>::operator()
          (_CharMatcher<std::__cxx11::regex_traits<char>,false,true> *this,char param_1)

{
  _CharMatcher<std::__cxx11::regex_traits<char>,false,true> _Var1;
  uint uVar2;

  _Var1 = this[4];
  uVar2 = _RegexTranslatorBase<std::__cxx11::regex_traits<char>,false,true>::_M_translate
                    ((_RegexTranslatorBase<std::__cxx11::regex_traits<char>,false,true> *)this,
                     param_1);
  return (byte)_Var1 == uVar2;
}
