// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::MultipartUpload,Aws::S3::Model::MultipartUpload>
// 地址：0x2e744c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::MultipartUpload>
   >::construct<Aws::S3::Model::MultipartUpload,
   Aws::S3::Model::MultipartUpload>(std::allocator<Aws::S3::Model::MultipartUpload>&,
   Aws::S3::Model::MultipartUpload*, Aws::S3::Model::MultipartUpload&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::MultipartUpload>>::
     construct<Aws::S3::Model::MultipartUpload,Aws::S3::Model::MultipartUpload>
               (allocator *param_1,MultipartUpload *param_2,MultipartUpload *param_3)

{
  MultipartUpload *pMVar1;

  pMVar1 = forward<Aws::S3::Model::MultipartUpload>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::MultipartUpload>::
  construct<Aws::S3::Model::MultipartUpload,Aws::S3::Model::MultipartUpload>
            ((new_allocator<Aws::S3::Model::MultipartUpload> *)param_1,param_2,pMVar1);
  return;
}
