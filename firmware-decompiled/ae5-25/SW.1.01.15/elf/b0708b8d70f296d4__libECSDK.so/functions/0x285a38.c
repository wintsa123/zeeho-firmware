// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x285a38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(unsigned long) */

void __thiscall std::ostream::operator<<(ostream *this,ulong param_1)

{
  _M_insert<unsigned_long>(this,param_1);
  return;
}
