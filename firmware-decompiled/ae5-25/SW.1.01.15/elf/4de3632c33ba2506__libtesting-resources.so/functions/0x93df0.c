// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<testing::TestSuite*,testing::TestSuite*const&>
// 地址：0x93df0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<testing::TestSuite*>>::
     construct<testing::TestSuite*,testing::TestSuite*const&>
               (allocator *param_1,TestSuite **param_2,TestSuite **param_3)

{
  construct<testing::TestSuite*,testing::TestSuite*const&>(param_1,param_2,param_3);
  return;
}
