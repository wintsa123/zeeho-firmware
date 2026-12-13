// 功能：功能未能确认。
// 名称：operator>>
// 地址：0x266528
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, std::_Setprecision) */

istream * std::operator>>(istream *param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 4) = param_2;
  return param_1;
}
