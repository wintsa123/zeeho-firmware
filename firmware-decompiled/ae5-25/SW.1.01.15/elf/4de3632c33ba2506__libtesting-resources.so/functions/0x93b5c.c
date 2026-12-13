// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<testing::TestPartResult*>,testing::TestPartResult*,testing::TestPartResult>
// 地址：0x93b5c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestPartResult *
std::
__uninitialized_copy_a<std::move_iterator<testing::TestPartResult*>,testing::TestPartResult*,testing::TestPartResult>
          (void)

{
  TestPartResult *pTVar1;

  pTVar1 = __uninitialized_copy_a<std::move_iterator<testing::TestPartResult*>,testing::TestPartResult*,testing::TestPartResult>
                     ();
  return pTVar1;
}
