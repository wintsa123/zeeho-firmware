// 功能：实现 _M_match_range：检查条件或比较数据并返回判断结果；根据条件分支处理。
// 名称：_M_match_range
// 地址：0x244546
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_RegexTranslatorBase<std::__cxx11::regex_traits<char>, false,
   true>::_M_match_range(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&) const */

undefined4 __thiscall
std::__detail::_RegexTranslatorBase<std::__cxx11::regex_traits<char>,false,true>::_M_match_range
          (_RegexTranslatorBase<std::__cxx11::regex_traits<char>,false,true> *this,string *param_1,
          string *param_2,string *param_3)

{
  bool bVar1;
  undefined4 uVar2;

  bVar1 = operator<=(param_1,param_3);
  if ((bVar1) && (bVar1 = operator<=(param_3,param_2), bVar1)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
