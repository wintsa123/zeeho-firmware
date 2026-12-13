// 功能：取得对象地址。
// 名称：__addressof<std::__cxx11::string>
// 地址：0x31fc52
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string* std::__addressof<std::__cxx11::string >(std::__cxx11::string&) */

string * std::__addressof<std::__cxx11::string>(string *param_1)

{
  return param_1;
}
