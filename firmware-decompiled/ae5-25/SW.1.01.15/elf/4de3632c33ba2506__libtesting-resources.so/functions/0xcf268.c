// 功能：调用 uninitialized_copy，把 move_iterator/const_iterator 源区间搬到未初始化 testing::TestInfo* 存储并返回尾指针。
// 名称：__uninitialized_copy_a<std::move_iterator<testing::TestInfo**>,testing::TestInfo**,testing::TestInfo*>
// 地址：0xcf268
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000cf27c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestInfo** std::__uninitialized_copy_a<std::move_iterator<testing::TestInfo**>,
   testing::TestInfo**, testing::TestInfo*>(std::move_iterator<testing::TestInfo**>,
   std::move_iterator<testing::TestInfo**>, testing::TestInfo**,
   std::allocator<testing::TestInfo*>&) */

TestInfo **
std::
__uninitialized_copy_a<std::move_iterator<testing::TestInfo**>,testing::TestInfo**,testing::TestInfo*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  TestInfo **ppTVar1;

  ppTVar1 = uninitialized_copy<std::move_iterator<testing::TestInfo**>,testing::TestInfo**>
                      (param_1,param_2,param_3);
  return ppTVar1;
}
