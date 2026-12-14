// 功能：实现 operator>>：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE，返回处理结果。
// 名称：operator>>
// 地址：0x41ced6c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, signed char*) */

istream * std::operator>>(istream *param_1,signed *param_2)

{
  istream *piVar1;

  piVar1 = operator>>(param_1,(char *)param_2);
  return piVar1;
}
