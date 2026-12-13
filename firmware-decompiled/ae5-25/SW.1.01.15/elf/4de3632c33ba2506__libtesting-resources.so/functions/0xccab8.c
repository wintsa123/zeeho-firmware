// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0xccab8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<testing::Environment*>
   >::deallocate(std::allocator<testing::Environment*>&, testing::Environment**, unsigned int) */

void std::allocator_traits<std::allocator<testing::Environment*>>::deallocate
               (allocator *param_1,Environment **param_2,uint param_3)

{
  __gnu_cxx::new_allocator<testing::Environment*>::deallocate((Environment **)param_1,(uint)param_2)
  ;
  return;
}
