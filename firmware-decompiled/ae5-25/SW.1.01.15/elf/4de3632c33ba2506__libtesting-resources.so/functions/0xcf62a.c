// 功能：调用 uninitialized_copy，把 move_iterator/const_iterator 源区间搬到未初始化 testing::Environment* 存储并返回尾指针。
// 名称：__uninitialized_copy_a<std::move_iterator<testing::Environment**>,testing::Environment**,testing::Environment*>
// 地址：0xcf62a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000cf63e */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::Environment** std::__uninitialized_copy_a<std::move_iterator<testing::Environment**>,
   testing::Environment**, testing::Environment*>(std::move_iterator<testing::Environment**>,
   std::move_iterator<testing::Environment**>, testing::Environment**,
   std::allocator<testing::Environment*>&) */

Environment **
std::
__uninitialized_copy_a<std::move_iterator<testing::Environment**>,testing::Environment**,testing::Environment*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Environment **ppEVar1;

  ppEVar1 = uninitialized_copy<std::move_iterator<testing::Environment**>,testing::Environment**>
                      (param_1,param_2,param_3);
  return ppEVar1;
}
