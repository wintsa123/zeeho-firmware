// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::S3::Model::ServerSideEncryptionRule>
// 地址：0x1c3c40
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ServerSideEncryptionRule *
std::__addressof<Aws::S3::Model::ServerSideEncryptionRule>(ServerSideEncryptionRule *param_1)

{
  ServerSideEncryptionRule *pSVar1;

  pSVar1 = __addressof<Aws::S3::Model::ServerSideEncryptionRule>(param_1);
  return pSVar1;
}
