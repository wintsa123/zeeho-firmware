// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<testing::TestInfo**>,testing::TestInfo**>
// 地址：0x973dc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestInfo **
std::uninitialized_copy<std::move_iterator<testing::TestInfo**>,testing::TestInfo**>(void)

{
  TestInfo **ppTVar1;

  ppTVar1 = uninitialized_copy<std::move_iterator<testing::TestInfo**>,testing::TestInfo**>();
  return ppTVar1;
}
