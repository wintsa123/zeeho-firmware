// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x41d0aff0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, std::__cxx11::string const&) */

ostream * std::operator<<(ostream *param_1,string *param_2)

{
  ostream *poVar1;

  poVar1 = __ostream_insert<char,std::char_traits<char>>
                     (param_1,*(char **)param_2,*(int *)(param_2 + 4));
  return poVar1;
}
