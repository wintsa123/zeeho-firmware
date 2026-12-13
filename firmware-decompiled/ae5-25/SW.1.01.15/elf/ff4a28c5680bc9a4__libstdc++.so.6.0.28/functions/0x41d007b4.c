// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x41d007b4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::TEMPNAMEPLACEHOLDERVALUE(float) */

void __thiscall std::wostream::operator<<(wostream *this,float param_1)

{
  _M_insert<double>((double)param_1);
  return;
}
