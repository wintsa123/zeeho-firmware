// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<testing::TestPartResult*,testing::TestPartResult*,std::allocator<testing::TestPartResult>>
// 地址：0x9cb3c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestPartResult *
std::
__uninitialized_move_if_noexcept_a<testing::TestPartResult*,testing::TestPartResult*,std::allocator<testing::TestPartResult>>
          (TestPartResult *param_1,TestPartResult *param_2,TestPartResult *param_3,
          allocator *param_4)

{
  TestPartResult *pTVar1;

  pTVar1 = __uninitialized_move_if_noexcept_a<testing::TestPartResult*,testing::TestPartResult*,std::allocator<testing::TestPartResult>>
                     (param_1,param_2,param_3,param_4);
  return pTVar1;
}
