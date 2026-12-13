// 功能：功能未能确认；可见对 std::__cxx11::string::length、std::__cxx11::string::c_str 的调用。
// 名称：EndsWithCaseInsensitive
// 地址：0xaa2dc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::String::EndsWithCaseInsensitive(std::__cxx11::string const&,
   std::__cxx11::string const&) */

undefined4 testing::internal::String::EndsWithCaseInsensitive(string *param_1,string *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;

  uVar1 = std::__cxx11::string::length();
  uVar2 = std::__cxx11::string::length();
  if (uVar2 <= uVar1) {
    iVar3 = std::__cxx11::string::c_str();
    pcVar4 = (char *)std::__cxx11::string::c_str();
    iVar3 = CaseInsensitiveCStringEquals((char *)(iVar3 + (uVar1 - uVar2)),pcVar4);
    if (iVar3 != 0) {
      return 1;
    }
  }
  return 0;
}
