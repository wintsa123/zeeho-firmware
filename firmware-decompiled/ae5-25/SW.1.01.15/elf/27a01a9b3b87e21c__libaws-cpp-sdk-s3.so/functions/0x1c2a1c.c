// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Client::AWSError<Aws::S3::S3Errors>>
// 地址：0x1c2a1c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AWSError * std::forward<Aws::Client::AWSError<Aws::S3::S3Errors>>(type *param_1)

{
  AWSError *pAVar1;

  pAVar1 = forward<Aws::Client::AWSError<Aws::S3::S3Errors>>(param_1);
  return pAVar1;
}
