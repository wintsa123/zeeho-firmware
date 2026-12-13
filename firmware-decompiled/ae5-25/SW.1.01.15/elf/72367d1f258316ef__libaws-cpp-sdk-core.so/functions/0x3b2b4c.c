// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::append 的调用。
// 名称：operator+
// 地址：0x3b2b4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&,
   std::__cxx11::string const&) */

string * std::operator+(string *param_1,string *param_2)

{
  std::__cxx11::string::string(param_1,param_2);
  std::__cxx11::string::append(param_1);
  return param_1;
}
