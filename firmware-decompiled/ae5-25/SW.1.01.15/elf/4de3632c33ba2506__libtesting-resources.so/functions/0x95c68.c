// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<testing::TestProperty*,testing::TestProperty*,std::allocator<testing::TestProperty>>
// 地址：0x95c68
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestProperty *
std::
__uninitialized_move_if_noexcept_a<testing::TestProperty*,testing::TestProperty*,std::allocator<testing::TestProperty>>
          (TestProperty *param_1,TestProperty *param_2,TestProperty *param_3,allocator *param_4)

{
  TestProperty *pTVar1;

  pTVar1 = __uninitialized_move_if_noexcept_a<testing::TestProperty*,testing::TestProperty*,std::allocator<testing::TestProperty>>
                     (param_1,param_2,param_3,param_4);
  return pTVar1;
}
