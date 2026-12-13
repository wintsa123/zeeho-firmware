// 功能：通过过程链接表转发对 std::operator>> 的调用。
// 名称：operator>>
// 地址：0x93898
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

istream * std::operator>>(istream *param_1,string *param_2)

{
  istream *piVar1;

  piVar1 = operator>>(param_1,param_2);
  return piVar1;
}
