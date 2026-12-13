// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x242d0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<long*> >::deallocate(std::allocator<long*>&, long**,
   unsigned int) */

void std::allocator_traits<std::allocator<long*>>::deallocate
               (allocator *param_1,long **param_2,uint param_3)

{
  __gnu_cxx::new_allocator<long*>::deallocate((long **)param_1,(uint)param_2);
  return;
}
