// 功能：功能未能确认；可见对 _M_in_range_icase 的调用。
// 名称：_M_match_range
// 地址：0x244682
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_RegexTranslator<std::__cxx11::regex_traits<char>, true,
   false>::_M_match_range(char, char, char) const */

undefined4 __thiscall
std::__detail::_RegexTranslator<std::__cxx11::regex_traits<char>,true,false>::_M_match_range
          (_RegexTranslator<std::__cxx11::regex_traits<char>,true,false> *this,char param_1,
          char param_2,char param_3)

{
  undefined4 uVar1;

  uVar1 = _RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false>::_M_in_range_icase
                    ((_RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false> *)this,
                     param_1,param_2,param_3);
  return uVar1;
}
