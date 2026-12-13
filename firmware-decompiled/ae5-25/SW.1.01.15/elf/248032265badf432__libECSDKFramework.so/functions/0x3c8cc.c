// 功能：通过过程链接表转发对 std::istream::_M_extract 的调用。
// 名称：_M_extract<double>
// 地址：0x3c8cc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

istream * std::istream::_M_extract<double>(double *param_1)

{
  istream *piVar1;

  piVar1 = _M_extract<double>(param_1);
  return piVar1;
}
