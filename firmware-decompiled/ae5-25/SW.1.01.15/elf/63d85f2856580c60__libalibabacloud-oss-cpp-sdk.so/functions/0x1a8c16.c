// 功能：std：比较两个值是否相等。
// 名称：operator==
// 地址：0x1a8c16
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* __gnu_cxx::__enable_if<std::__is_char<char>::__value, bool>::__type
   std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&, std::__cxx11::string const&) */

undefined4 std::operator==(string *param_1,string *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;

  iVar1 = std::__cxx11::string::size();
  iVar2 = std::__cxx11::string::size();
  if (iVar1 == iVar2) {
    pcVar3 = (char *)std::__cxx11::string::data();
    pcVar4 = (char *)std::__cxx11::string::data();
    uVar5 = std::__cxx11::string::size();
    iVar1 = char_traits<char>::compare(pcVar3,pcVar4,uVar5);
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}
