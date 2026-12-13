// 功能：功能未能确认。
// 名称：operator>>
// 地址：0x266620
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream::TEMPNAMEPLACEHOLDERVALUE(unsigned short&) */

void __thiscall std::istream::operator>>(istream *this,ushort *param_1)

{
  _M_extract<unsigned_short>(this,param_1);
  return;
}
