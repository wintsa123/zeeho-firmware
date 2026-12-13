// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::S3::Model::DeleteMarkerEntry>
// 地址：0x1b35c0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DeleteMarkerEntry * std::__addressof<Aws::S3::Model::DeleteMarkerEntry>(DeleteMarkerEntry *param_1)

{
  DeleteMarkerEntry *pDVar1;

  pDVar1 = __addressof<Aws::S3::Model::DeleteMarkerEntry>(param_1);
  return pDVar1;
}
