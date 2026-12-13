// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x41cfe884
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, unsigned char) */

ostream * std::operator<<(ostream *param_1,uchar param_2)

{
  ostream *poVar1;
  uchar local_9 [5];

  local_9[0] = param_2;
  poVar1 = __ostream_insert<char,std::char_traits<char>>(param_1,(char *)local_9,1);
  return poVar1;
}
