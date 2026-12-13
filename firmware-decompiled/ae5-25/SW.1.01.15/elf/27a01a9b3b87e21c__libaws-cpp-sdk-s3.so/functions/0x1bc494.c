// 功能：通过过程链接表转发对 std::copy 的调用。
// 名称：copy<std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>,Aws::S3::Model::ChecksumAlgorithm*>
// 地址：0x1bc494
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ChecksumAlgorithm *
std::copy<std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>,Aws::S3::Model::ChecksumAlgorithm*>
          (void)

{
  ChecksumAlgorithm *pCVar1;

  pCVar1 = copy<std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>,Aws::S3::Model::ChecksumAlgorithm*>
                     ();
  return pCVar1;
}
