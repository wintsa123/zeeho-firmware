// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x2853f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, std::_Setprecision) */

ostream * std::operator<<(ostream *param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 4) = param_2;
  return param_1;
}
