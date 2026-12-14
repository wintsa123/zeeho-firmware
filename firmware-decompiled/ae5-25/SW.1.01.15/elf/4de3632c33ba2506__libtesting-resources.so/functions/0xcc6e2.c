// 功能：把 vector<testing::Environment*> 的 [first,last) 元素以 move_if_noexcept 语义搬到未初始化目标区间，返回搬完后的尾指针。
// 名称：__uninitialized_move_if_noexcept_a<testing::Environment**,testing::Environment**,std::allocator<testing::Environment*>>
// 地址：0xcc6e2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000cc706 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::Environment** std::__uninitialized_move_if_noexcept_a<testing::Environment**,
   testing::Environment**, std::allocator<testing::Environment*> >(testing::Environment**,
   testing::Environment**, testing::Environment**, std::allocator<testing::Environment*>&) */

Environment **
std::
__uninitialized_move_if_noexcept_a<testing::Environment**,testing::Environment**,std::allocator<testing::Environment*>>
          (Environment **param_1,Environment **param_2,Environment **param_3,allocator *param_4)

{
  undefined4 uVar1;
  Environment **ppEVar2;

  __make_move_if_noexcept_iterator<testing::Environment*,std::move_iterator<testing::Environment**>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<testing::Environment*,std::move_iterator<testing::Environment**>>
                    (param_2);
  ppEVar2 = __uninitialized_copy_a<std::move_iterator<testing::Environment**>,testing::Environment**,testing::Environment*>
                      (uVar1,uVar1,param_3,param_4);
  return ppEVar2;
}
