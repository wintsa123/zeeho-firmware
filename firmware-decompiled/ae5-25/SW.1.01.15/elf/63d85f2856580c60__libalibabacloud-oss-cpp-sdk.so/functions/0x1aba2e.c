// 功能：std：比较两个值是否相等。
// 名称：operator==
// 地址：0x1aba2e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > > const&, std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > > const&) */

bool std::operator==(map *param_1,map *param_2)

{
  undefined1 uVar1;

  uVar1 = operator==((_Rb_tree *)param_1,(_Rb_tree *)param_2);
  return (bool)uVar1;
}
