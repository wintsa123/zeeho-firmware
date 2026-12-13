// 功能：通过过程链接表转发对 std::allocator_traits::deallocate 的调用。
// 名称：deallocate
// 地址：0x98eb8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<testing::TestInfo*>>::deallocate
               (allocator *param_1,TestInfo **param_2,uint param_3)

{
  deallocate(param_1,param_2,param_3);
  return;
}
