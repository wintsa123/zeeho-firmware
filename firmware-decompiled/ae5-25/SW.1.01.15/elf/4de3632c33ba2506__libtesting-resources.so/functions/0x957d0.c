// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<testing::TestEventListener*,testing::TestEventListener*const&>
// 地址：0x957d0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<testing::TestEventListener*>>::
     construct<testing::TestEventListener*,testing::TestEventListener*const&>
               (allocator *param_1,TestEventListener **param_2,TestEventListener **param_3)

{
  construct<testing::TestEventListener*,testing::TestEventListener*const&>(param_1,param_2,param_3);
  return;
}
