// 功能：功能未能确认。
// 名称：operator>>
// 地址：0x2668b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream::TEMPNAMEPLACEHOLDERVALUE(unsigned long&) */

void __thiscall std::istream::operator>>(istream *this,ulong *param_1)

{
  _M_extract<unsigned_long>(this,param_1);
  return;
}
