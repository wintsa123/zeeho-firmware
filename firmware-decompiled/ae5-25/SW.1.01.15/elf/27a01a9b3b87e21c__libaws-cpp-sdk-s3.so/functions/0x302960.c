// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::MultipartUpload,Aws::S3::Model::MultipartUpload>
// 地址：0x302960
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::MultipartUpload,
   Aws::S3::Model::MultipartUpload>(Aws::S3::Model::MultipartUpload*,
   Aws::S3::Model::MultipartUpload&&) */

void std::_Construct<Aws::S3::Model::MultipartUpload,Aws::S3::Model::MultipartUpload>
               (MultipartUpload *param_1,MultipartUpload *param_2)

{
  MultipartUpload *pMVar1;
  MultipartUpload *this;

  pMVar1 = forward<Aws::S3::Model::MultipartUpload>((type *)param_2);
  this = operator_new(0xd8,param_1);
  Aws::S3::Model::MultipartUpload::MultipartUpload(this,pMVar1);
  return;
}
