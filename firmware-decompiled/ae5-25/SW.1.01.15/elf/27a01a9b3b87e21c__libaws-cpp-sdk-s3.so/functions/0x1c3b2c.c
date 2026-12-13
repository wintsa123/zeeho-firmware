// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::S3::Model::CopyObjectRequest_const&>
// 地址：0x1c3b2c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CopyObjectRequest * std::forward<Aws::S3::Model::CopyObjectRequest_const&>(type *param_1)

{
  CopyObjectRequest *pCVar1;

  pCVar1 = forward<Aws::S3::Model::CopyObjectRequest_const&>(param_1);
  return pCVar1;
}
