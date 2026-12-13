// 功能：功能未能确认；可见对 std::__cxx11::u16string::data、std::__cxx11::u16string::size 的调用。
// 名称：PrintU16StringTo
// 地址：0xa56f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::PrintU16StringTo(std::__cxx11::u16string const&, std::ostream*) */

void testing::internal::PrintU16StringTo(u16string *param_1,ostream *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = std::__cxx11::u16string::data(param_1);
  uVar2 = std::__cxx11::u16string::size(param_1);
  FUN_000b75f8(uVar1,uVar2,param_2);
  return;
}
