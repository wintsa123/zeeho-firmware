// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<testing::TestPartResult>
// 地址：0x958c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<testing::TestPartResult>>::
     destroy<testing::TestPartResult>(allocator *param_1,TestPartResult *param_2)

{
  destroy<testing::TestPartResult>(param_1,param_2);
  return;
}
