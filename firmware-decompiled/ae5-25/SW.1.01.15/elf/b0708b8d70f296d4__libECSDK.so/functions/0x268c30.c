// 功能：功能未能确认。
// 名称：operator>>
// 地址：0x268c30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream::TEMPNAMEPLACEHOLDERVALUE(unsigned long long&) */

void __thiscall std::wistream::operator>>(wistream *this,ulonglong *param_1)

{
  _M_extract<unsigned_long_long>(this,param_1);
  return;
}
