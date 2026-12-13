// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x2860c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(long double) */

void __thiscall std::ostream::operator<<(ostream *this,longdouble param_1)

{
  _M_insert<long_double>(param_1);
  return;
}
