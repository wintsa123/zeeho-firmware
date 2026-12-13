// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x41cfffa0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::TEMPNAMEPLACEHOLDERVALUE(std::wostream&, wchar_t) */

wostream * std::operator<<(wostream *param_1,wchar_t param_2)

{
  wostream *pwVar1;
  wchar_t local_c [2];

  local_c[0] = param_2;
  pwVar1 = __ostream_insert<wchar_t,std::char_traits<wchar_t>>(param_1,local_c,1);
  return pwVar1;
}
