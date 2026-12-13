// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::S3::Model::ChecksumAlgorithm>
// 地址：0x1c72a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ChecksumAlgorithm * std::forward<Aws::S3::Model::ChecksumAlgorithm>(type *param_1)

{
  ChecksumAlgorithm *pCVar1;

  pCVar1 = forward<Aws::S3::Model::ChecksumAlgorithm>(param_1);
  return pCVar1;
}
