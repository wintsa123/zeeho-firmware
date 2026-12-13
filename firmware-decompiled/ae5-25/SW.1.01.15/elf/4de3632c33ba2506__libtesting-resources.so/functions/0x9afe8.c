// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<testing::internal::MatcherBase<std::__cxx11::string_const&>const*&&>
// 地址：0x9afe8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MatcherBase **
std::forward<testing::internal::MatcherBase<std::__cxx11::string_const&>const*&&>(type *param_1)

{
  MatcherBase **ppMVar1;

  ppMVar1 = forward<testing::internal::MatcherBase<std::__cxx11::string_const&>const*&&>(param_1);
  return ppMVar1;
}
