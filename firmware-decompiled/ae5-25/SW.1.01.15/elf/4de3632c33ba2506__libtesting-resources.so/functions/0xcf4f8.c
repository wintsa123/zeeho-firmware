// 功能：调用 uninitialized_copy，把 move_iterator/const_iterator 源区间搬到未初始化 testing::TestEventListener* 存储并返回尾指针。
// 名称：__uninitialized_copy_a<std::move_iterator<testing::TestEventListener**>,testing::TestEventListener**,testing::TestEventListener*>
// 地址：0xcf4f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000cf50c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestEventListener**
   std::__uninitialized_copy_a<std::move_iterator<testing::TestEventListener**>,
   testing::TestEventListener**,
   testing::TestEventListener*>(std::move_iterator<testing::TestEventListener**>,
   std::move_iterator<testing::TestEventListener**>, testing::TestEventListener**,
   std::allocator<testing::TestEventListener*>&) */

TestEventListener **
std::
__uninitialized_copy_a<std::move_iterator<testing::TestEventListener**>,testing::TestEventListener**,testing::TestEventListener*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  TestEventListener **ppTVar1;

  ppTVar1 = uninitialized_copy<std::move_iterator<testing::TestEventListener**>,testing::TestEventListener**>
                      (param_1,param_2,param_3);
  return ppTVar1;
}
