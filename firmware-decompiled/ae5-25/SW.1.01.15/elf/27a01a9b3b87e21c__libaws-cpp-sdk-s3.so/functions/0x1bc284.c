// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>const&>
// 地址：0x1bc284
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Outcome * std::forward<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>const&>
                    (type *param_1)

{
  Outcome *pOVar1;

  pOVar1 = forward<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>const&>
                     (param_1);
  return pOVar1;
}
