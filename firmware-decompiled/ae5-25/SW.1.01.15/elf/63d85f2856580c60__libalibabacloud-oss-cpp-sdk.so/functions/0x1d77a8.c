// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x1d77a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<void*> >::deallocate(std::allocator<void*>&, void**,
   unsigned int) */

void std::allocator_traits<std::allocator<void*>>::deallocate
               (allocator *param_1,void **param_2,uint param_3)

{
  __gnu_cxx::new_allocator<void*>::deallocate((void **)param_1,(uint)param_2);
  return;
}
