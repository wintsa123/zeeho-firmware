// 功能：功能未能确认。
// 名称：operator|=
// 地址：0x22df84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::TEMPNAMEPLACEHOLDERVALUE(std::_Ios_Fmtflags&, std::_Ios_Fmtflags) */

undefined4 * std::operator|=(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = operator|(*param_1,param_2);
  *param_1 = uVar1;
  return param_1;
}
