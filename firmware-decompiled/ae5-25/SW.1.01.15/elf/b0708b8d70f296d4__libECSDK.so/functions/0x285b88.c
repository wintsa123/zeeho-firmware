// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x285b88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(bool) */

void __thiscall std::ostream::operator<<(ostream *this,bool param_1)

{
  _M_insert<bool>(this,param_1);
  return;
}
