// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client_const&)#1}&>
// 地址：0x2d290c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client
   const&)#1}&>::type&&
   std::move<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client
   const&)#1}&>(std::remove_reference&&) */

type * std::
       move<Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda(Aws::S3::S3Client_const&)_1_&>
                 (remove_reference *param_1)

{
  return (type *)param_1;
}
