// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x2853a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, std::_Setiosflags) */

ostream * std::operator<<(ostream *param_1,uint param_2)

{
  *(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0xc) =
       param_2 | *(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0xc);
  return param_1;
}
