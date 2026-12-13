// 功能：功能未能确认；可见对 std::__cxx11::string::empty 的调用。
// 名称：InDeathTestChild
// 地址：0xa05fe
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::InDeathTestChild() */

byte testing::internal::InDeathTestChild(void)

{
  bool bVar1;
  byte bVar2;

  bVar1 = std::operator==((string *)FLAGS_gtest_death_test_style_abi_cxx11_,"threadsafe");
  if (bVar1) {
    bVar2 = std::__cxx11::string::empty();
    bVar2 = bVar2 ^ 1;
  }
  else {
    bVar2 = DAT_000ef6f1;
  }
  return bVar2;
}
