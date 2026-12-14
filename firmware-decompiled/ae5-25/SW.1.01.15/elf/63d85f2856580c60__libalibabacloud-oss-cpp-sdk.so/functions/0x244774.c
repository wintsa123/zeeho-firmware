// 功能：实现 _M_match_range：检查条件或比较数据并返回判断结果；调用 _M_in_range_icase。
// 名称：_M_match_range
// 地址：0x244774
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_RegexTranslator<std::__cxx11::regex_traits<char>, true,
   true>::_M_match_range(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&) const */

undefined4 __thiscall
std::__detail::_RegexTranslator<std::__cxx11::regex_traits<char>,true,true>::_M_match_range
          (_RegexTranslator<std::__cxx11::regex_traits<char>,true,true> *this,string *param_1,
          string *param_2,string *param_3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;

  pcVar3 = (char *)std::__cxx11::string::operator[]((uint)param_1);
  cVar1 = *pcVar3;
  pcVar3 = (char *)std::__cxx11::string::operator[]((uint)param_2);
  cVar2 = *pcVar3;
  pcVar3 = (char *)std::__cxx11::string::operator[]((uint)param_3);
  uVar4 = _RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,true>::_M_in_range_icase
                    ((_RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,true> *)this,cVar1,
                     cVar2,*pcVar3);
  return uVar4;
}
