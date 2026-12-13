// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x218a7e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::thread> >::deallocate(std::allocator<std::thread>&,
   std::thread*, unsigned int) */

void std::allocator_traits<std::allocator<std::thread>>::deallocate
               (allocator *param_1,thread *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<std::thread>::deallocate((thread *)param_1,(uint)param_2);
  return;
}
