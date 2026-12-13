// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<testing::TestSuite**,testing::TestSuite**,std::allocator<testing::TestSuite*>>
// 地址：0x93c04
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestSuite **
std::
__uninitialized_move_if_noexcept_a<testing::TestSuite**,testing::TestSuite**,std::allocator<testing::TestSuite*>>
          (TestSuite **param_1,TestSuite **param_2,TestSuite **param_3,allocator *param_4)

{
  TestSuite **ppTVar1;

  ppTVar1 = __uninitialized_move_if_noexcept_a<testing::TestSuite**,testing::TestSuite**,std::allocator<testing::TestSuite*>>
                      (param_1,param_2,param_3,param_4);
  return ppTVar1;
}
