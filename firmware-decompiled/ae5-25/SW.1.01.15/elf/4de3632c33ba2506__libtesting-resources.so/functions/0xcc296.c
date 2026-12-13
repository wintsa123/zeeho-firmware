// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0xcc296
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<testing::TestEventListener*>
   >::deallocate(std::allocator<testing::TestEventListener*>&, testing::TestEventListener**,
   unsigned int) */

void std::allocator_traits<std::allocator<testing::TestEventListener*>>::deallocate
               (allocator *param_1,TestEventListener **param_2,uint param_3)

{
  __gnu_cxx::new_allocator<testing::TestEventListener*>::deallocate
            ((TestEventListener **)param_1,(uint)param_2);
  return;
}
