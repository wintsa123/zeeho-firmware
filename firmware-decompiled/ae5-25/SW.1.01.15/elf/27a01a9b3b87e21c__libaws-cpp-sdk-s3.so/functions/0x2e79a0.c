// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x2e79a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<Aws::S3::Model::ChecksumAlgorithm>
   >::deallocate(std::allocator<Aws::S3::Model::ChecksumAlgorithm>&,
   Aws::S3::Model::ChecksumAlgorithm*, unsigned int) */

void std::allocator_traits<std::allocator<Aws::S3::Model::ChecksumAlgorithm>>::deallocate
               (allocator *param_1,ChecksumAlgorithm *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::ChecksumAlgorithm>::deallocate(param_1,(uint)param_2);
  return;
}
