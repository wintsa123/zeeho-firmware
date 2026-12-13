// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::S3::Model::MultipartUpload>
// 地址：0x1c3730
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MultipartUpload * std::__addressof<Aws::S3::Model::MultipartUpload>(MultipartUpload *param_1)

{
  MultipartUpload *pMVar1;

  pMVar1 = __addressof<Aws::S3::Model::MultipartUpload>(param_1);
  return pMVar1;
}
