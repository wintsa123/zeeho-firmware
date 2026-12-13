// 功能：功能未能确认；可见对 std::__cxx11::string::insert、std::__cxx11::string::string 的调用。
// 名称：operator+
// 地址：0x34df60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&,
   std::__cxx11::string&&) */

string * std::operator+(string *param_1,string *param_2)

{
  string *psVar1;
  type *ptVar2;
  uint in_r2;

  psVar1 = (string *)std::__cxx11::string::insert(in_r2,(string *)0x0);
  ptVar2 = move<std::__cxx11::string&>(psVar1);
  std::__cxx11::string::string(param_1,(string *)ptVar2);
  return param_1;
}
