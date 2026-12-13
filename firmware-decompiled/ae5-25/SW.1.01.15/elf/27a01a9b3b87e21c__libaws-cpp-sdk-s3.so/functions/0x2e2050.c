// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x2e2050
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<Aws::S3::Model::CORSRule>
   >::deallocate(std::allocator<Aws::S3::Model::CORSRule>&, Aws::S3::Model::CORSRule*, unsigned int)
    */

void std::allocator_traits<std::allocator<Aws::S3::Model::CORSRule>>::deallocate
               (allocator *param_1,CORSRule *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::CORSRule>::deallocate((CORSRule *)param_1,(uint)param_2);
  return;
}
