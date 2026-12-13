// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<testing::Environment*,testing::Environment*const&>
// 地址：0x99b90
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<testing::Environment*>>::
     construct<testing::Environment*,testing::Environment*const&>
               (allocator *param_1,Environment **param_2,Environment **param_3)

{
  construct<testing::Environment*,testing::Environment*const&>(param_1,param_2,param_3);
  return;
}
