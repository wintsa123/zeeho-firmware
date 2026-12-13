// 功能：功能未能确认；可见对 std::__cxx11::wstring::data、std::__cxx11::wstring::size 的调用。
// 名称：PrintWideStringTo
// 地址：0xa574c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrintWideStringTo(std::__cxx11::wstring const&, std::ostream*) */

void testing::internal::PrintWideStringTo(wstring *param_1,ostream *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = std::__cxx11::wstring::data();
  uVar2 = std::__cxx11::wstring::size();
  FUN_000b77c4(uVar1,uVar2,param_2,uVar2,param_2,param_1);
  return;
}
