// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<testing::internal::EqMatcher<std::__cxx11::string>>
// 地址：0x9a040
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EqMatcher * std::forward<testing::internal::EqMatcher<std::__cxx11::string>>(type *param_1)

{
  EqMatcher *pEVar1;

  pEVar1 = forward<testing::internal::EqMatcher<std::__cxx11::string>>(param_1);
  return pEVar1;
}
