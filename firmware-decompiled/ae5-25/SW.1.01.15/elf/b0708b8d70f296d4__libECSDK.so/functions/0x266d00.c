// 功能：功能未能确认。
// 名称：operator>>
// 地址：0x266d00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream::TEMPNAMEPLACEHOLDERVALUE(double&) */

void __thiscall std::istream::operator>>(istream *this,double *param_1)

{
  _M_extract<double>(this,param_1);
  return;
}
