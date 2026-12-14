// 功能：把 vector<testing::TestEventListener*> 的 [first,last) 元素以 move_if_noexcept 语义搬到未初始化目标区间，返回搬完后的尾指针。
// 名称：__uninitialized_move_if_noexcept_a<testing::TestEventListener**,testing::TestEventListener**,std::allocator<testing::TestEventListener*>>
// 地址：0xcc4a0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000cc4c4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestEventListener**
   std::__uninitialized_move_if_noexcept_a<testing::TestEventListener**,
   testing::TestEventListener**, std::allocator<testing::TestEventListener*>
   >(testing::TestEventListener**, testing::TestEventListener**, testing::TestEventListener**,
   std::allocator<testing::TestEventListener*>&) */

TestEventListener **
std::
__uninitialized_move_if_noexcept_a<testing::TestEventListener**,testing::TestEventListener**,std::allocator<testing::TestEventListener*>>
          (TestEventListener **param_1,TestEventListener **param_2,TestEventListener **param_3,
          allocator *param_4)

{
  undefined4 uVar1;
  TestEventListener **ppTVar2;

  __make_move_if_noexcept_iterator<testing::TestEventListener*,std::move_iterator<testing::TestEventListener**>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<testing::TestEventListener*,std::move_iterator<testing::TestEventListener**>>
                    (param_2);
  ppTVar2 = __uninitialized_copy_a<std::move_iterator<testing::TestEventListener**>,testing::TestEventListener**,testing::TestEventListener*>
                      (uVar1,uVar1,param_3,param_4);
  return ppTVar2;
}
