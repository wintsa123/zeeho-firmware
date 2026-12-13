// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0xcb7ba
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<testing::TestProperty>
   >::deallocate(std::allocator<testing::TestProperty>&, testing::TestProperty*, unsigned int) */

void std::allocator_traits<std::allocator<testing::TestProperty>>::deallocate
               (allocator *param_1,TestProperty *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<testing::TestProperty>::deallocate((TestProperty *)param_1,(uint)param_2)
  ;
  return;
}
