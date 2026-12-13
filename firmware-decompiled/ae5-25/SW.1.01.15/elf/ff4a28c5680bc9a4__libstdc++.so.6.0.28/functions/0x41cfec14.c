// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x41cfec14
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(unsigned int) */

void __thiscall std::ostream::operator<<(ostream *this,uint param_1)

{
  _M_insert<unsigned_long>(this,param_1);
  return;
}
