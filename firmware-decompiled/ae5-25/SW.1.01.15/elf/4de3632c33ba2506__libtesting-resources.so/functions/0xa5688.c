// 功能：功能未能确认；可见对 std::__cxx11::string::data、std::__cxx11::string::size 的调用。
// 名称：PrintStringTo
// 地址：0xa5688
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrintStringTo(std::__cxx11::string const&, std::ostream*) */

void testing::internal::PrintStringTo(string *param_1,ostream *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = std::__cxx11::string::data();
  uVar2 = std::__cxx11::string::size();
  iVar3 = FUN_000b7514(uVar1,uVar2,param_2,uVar2,param_2,param_1);
  if ((iVar3 == 1) && (FLAGS_gtest_print_utf8 != '\0')) {
    uVar1 = std::__cxx11::string::data();
    uVar2 = std::__cxx11::string::size();
    FUN_000a561c(uVar1,uVar2,param_2);
  }
  return;
}
