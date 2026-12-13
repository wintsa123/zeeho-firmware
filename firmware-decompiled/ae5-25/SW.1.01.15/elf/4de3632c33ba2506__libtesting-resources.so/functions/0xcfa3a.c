// 功能：功能未能确认。
// 名称：__uninitialized_copy_a<std::move_iterator<testing::TestSuite**>,testing::TestSuite**,testing::TestSuite*>
// 地址：0xcfa3a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000cfa4e */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestSuite** std::__uninitialized_copy_a<std::move_iterator<testing::TestSuite**>,
   testing::TestSuite**, testing::TestSuite*>(std::move_iterator<testing::TestSuite**>,
   std::move_iterator<testing::TestSuite**>, testing::TestSuite**,
   std::allocator<testing::TestSuite*>&) */

TestSuite **
std::
__uninitialized_copy_a<std::move_iterator<testing::TestSuite**>,testing::TestSuite**,testing::TestSuite*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  TestSuite **ppTVar1;

  ppTVar1 = uninitialized_copy<std::move_iterator<testing::TestSuite**>,testing::TestSuite**>
                      (param_1,param_2,param_3);
  return ppTVar1;
}
