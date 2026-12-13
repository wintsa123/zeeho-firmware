// 功能：功能未能确认。
// 名称：operator>>
// 地址：0x266460
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, unsigned char*) */

istream * std::operator>>(istream *param_1,uchar *param_2)

{
  istream *piVar1;

  piVar1 = operator>>(param_1,(char *)param_2);
  return piVar1;
}
