// 功能：std：比较两个值是否相等。
// 名称：operator==
// 地址：0x3b001c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(char const*, std::__cxx11::string const&) */

bool std::operator==(char *param_1,string *param_2)

{
  int iVar1;

  iVar1 = std::__cxx11::string::compare((char *)param_2);
  return iVar1 == 0;
}
