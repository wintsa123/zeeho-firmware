// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>const&>
// 地址：0x2df670
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult, Aws::S3::S3Error> const&
   std::forward<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult, Aws::S3::S3Error>
   const&>(std::remove_reference<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,
   Aws::S3::S3Error> const&>::type&) */

Outcome * std::forward<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>const&>
                    (type *param_1)

{
  return (Outcome *)param_1;
}
