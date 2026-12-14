// 功能：把 vector<testing::TestProperty> 的 [first,last) 元素以 move_if_noexcept 语义搬到未初始化目标区间，返回搬完后的尾指针。
// 名称：__uninitialized_move_if_noexcept_a<testing::TestProperty*,testing::TestProperty*,std::allocator<testing::TestProperty>>
// 地址：0xcbaf2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000cbb16 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestProperty* std::__uninitialized_move_if_noexcept_a<testing::TestProperty*,
   testing::TestProperty*, std::allocator<testing::TestProperty> >(testing::TestProperty*,
   testing::TestProperty*, testing::TestProperty*, std::allocator<testing::TestProperty>&) */

TestProperty *
std::
__uninitialized_move_if_noexcept_a<testing::TestProperty*,testing::TestProperty*,std::allocator<testing::TestProperty>>
          (TestProperty *param_1,TestProperty *param_2,TestProperty *param_3,allocator *param_4)

{
  undefined4 uVar1;
  TestProperty *pTVar2;

  __make_move_if_noexcept_iterator<testing::TestProperty,std::move_iterator<testing::TestProperty*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<testing::TestProperty,std::move_iterator<testing::TestProperty*>>
                    (param_2);
  pTVar2 = __uninitialized_copy_a<std::move_iterator<testing::TestProperty*>,testing::TestProperty*,testing::TestProperty>
                     (uVar1,uVar1,param_3,param_4);
  return pTVar2;
}
