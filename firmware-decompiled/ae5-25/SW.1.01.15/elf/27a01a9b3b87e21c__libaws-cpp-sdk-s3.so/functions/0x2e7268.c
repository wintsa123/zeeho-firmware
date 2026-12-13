// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x2e7268
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<Aws::S3::Model::MultipartUpload>
   >::deallocate(std::allocator<Aws::S3::Model::MultipartUpload>&, Aws::S3::Model::MultipartUpload*,
   unsigned int) */

void std::allocator_traits<std::allocator<Aws::S3::Model::MultipartUpload>>::deallocate
               (allocator *param_1,MultipartUpload *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::MultipartUpload>::deallocate
            ((MultipartUpload *)param_1,(uint)param_2);
  return;
}
