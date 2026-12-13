// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUpload*,std::allocator<Aws::S3::Model::MultipartUpload>>
// 地址：0x1b4244
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MultipartUpload *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUpload*,std::allocator<Aws::S3::Model::MultipartUpload>>
          (MultipartUpload *param_1,MultipartUpload *param_2,MultipartUpload *param_3,
          allocator *param_4)

{
  MultipartUpload *pMVar1;

  pMVar1 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUpload*,std::allocator<Aws::S3::Model::MultipartUpload>>
                     (param_1,param_2,param_3,param_4);
  return pMVar1;
}
