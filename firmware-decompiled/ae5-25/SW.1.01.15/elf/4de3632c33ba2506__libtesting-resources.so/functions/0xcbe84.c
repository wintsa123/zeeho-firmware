// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0xcbe84
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<int> >::deallocate(std::allocator<int>&, int*, unsigned int)
    */

void std::allocator_traits<std::allocator<int>>::deallocate
               (allocator *param_1,int *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<int>::deallocate((int *)param_1,(uint)param_2);
  return;
}
