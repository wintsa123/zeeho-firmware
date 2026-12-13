// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>&>
// 地址：0x30e28a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error>&>::type&& std::move<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error>&>(Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult, Aws::S3::S3Error>&) */

type * std::move<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>&>
                 (Outcome *param_1)

{
  return (type *)param_1;
}
