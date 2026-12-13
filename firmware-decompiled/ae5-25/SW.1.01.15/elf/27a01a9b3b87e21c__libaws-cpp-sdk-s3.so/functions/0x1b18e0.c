// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::S3::Model::DeleteMarkerEntry>
// 地址：0x1b18e0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DeleteMarkerEntry * std::forward<Aws::S3::Model::DeleteMarkerEntry>(type *param_1)

{
  DeleteMarkerEntry *pDVar1;

  pDVar1 = forward<Aws::S3::Model::DeleteMarkerEntry>(param_1);
  return pDVar1;
}
