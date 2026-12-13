// 功能：std：比较两个值的先后次序。
// 名称：operator<
// 地址：0x1902c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&, std::__cxx11::string const&) */

bool std::operator<(string *param_1,string *param_2)

{
  byte extraout_var;

  std::__cxx11::string::compare(param_1);
  return (bool)(extraout_var >> 7);
}
