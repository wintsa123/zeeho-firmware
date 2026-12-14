// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::MultipartUpload>>。
// 名称：_S_do_relocate
// 地址：0x2f2288
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::MultipartUpload, std::allocator<Aws::S3::Model::MultipartUpload>
   >::_S_do_relocate(Aws::S3::Model::MultipartUpload*, Aws::S3::Model::MultipartUpload*,
   Aws::S3::Model::MultipartUpload*, std::allocator<Aws::S3::Model::MultipartUpload>&,
   std::integral_constant<bool, true>) */

MultipartUpload *
std::vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>::
_S_do_relocate(MultipartUpload *param_1,MultipartUpload *param_2,MultipartUpload *param_3,
              allocator *param_4)

{
  MultipartUpload *pMVar1;

  pMVar1 = __relocate_a<Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUpload*,std::allocator<Aws::S3::Model::MultipartUpload>>
                     (param_1,param_2,param_3,param_4);
  return pMVar1;
}
