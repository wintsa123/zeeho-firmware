// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<testing::TestPartResult*>,testing::TestPartResult*>
// 地址：0x93880
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestPartResult *
std::uninitialized_copy<std::move_iterator<testing::TestPartResult*>,testing::TestPartResult*>(void)

{
  TestPartResult *pTVar1;

  pTVar1 = uninitialized_copy<std::move_iterator<testing::TestPartResult*>,testing::TestPartResult*>
                     ();
  return pTVar1;
}
