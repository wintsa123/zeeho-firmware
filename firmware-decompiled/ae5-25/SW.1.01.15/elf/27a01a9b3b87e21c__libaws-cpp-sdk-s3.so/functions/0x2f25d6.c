// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<Aws::S3::Model::ChecksumAlgorithm*>
// 地址：0x2f25d6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ChecksumAlgorithm*
   std::__niter_wrap<Aws::S3::Model::ChecksumAlgorithm*>(Aws::S3::Model::ChecksumAlgorithm* const&,
   Aws::S3::Model::ChecksumAlgorithm*) */

ChecksumAlgorithm *
std::__niter_wrap<Aws::S3::Model::ChecksumAlgorithm*>
          (ChecksumAlgorithm **param_1,ChecksumAlgorithm *param_2)

{
  return param_2;
}
