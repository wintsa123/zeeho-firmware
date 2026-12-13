// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x41d3acac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(decltype(nullptr)) */

ostream * __thiscall std::ostream::operator<<(ostream *this,_func_decltype_nullptr *param_1)

{
  __ostream_insert<char,std::char_traits<char>>(this,"nullptr",7);
  return this;
}
