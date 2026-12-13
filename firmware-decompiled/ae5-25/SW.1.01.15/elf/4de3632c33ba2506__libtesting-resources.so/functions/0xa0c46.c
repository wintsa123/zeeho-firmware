// 功能：调用 std::__cxx11::string::c_str 并返回其结果。
// 名称：LastMessage
// 地址：0xa0c46
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTest::LastMessage() */

undefined4 testing::internal::DeathTest::LastMessage(void)

{
  undefined4 uVar1;

  uVar1 = std::__cxx11::string::c_str();
  return uVar1;
}
