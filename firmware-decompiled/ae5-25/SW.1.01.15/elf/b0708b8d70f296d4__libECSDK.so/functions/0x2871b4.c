// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x2871b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wostream::TEMPNAMEPLACEHOLDERVALUE(unsigned short) */

void __thiscall std::wostream::operator<<(wostream *this,ushort param_1)

{
  _M_insert<unsigned_long>(this,(uint)param_1);
  return;
}
