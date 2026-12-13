// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x41cffd74
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::TEMPNAMEPLACEHOLDERVALUE(std::wostream&, std::_Setw) */

wostream * std::operator<<(wostream *param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 8) = param_2;
  return param_1;
}
