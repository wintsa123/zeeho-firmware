// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x2ec2d4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<unsigned char> >::deallocate(std::allocator<unsigned char>&,
   unsigned char*, unsigned int) */

void std::allocator_traits<std::allocator<unsigned_char>>::deallocate
               (allocator *param_1,uchar *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<unsigned_char>::deallocate((uchar *)param_1,(uint)param_2);
  return;
}
