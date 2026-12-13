// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client_const&)#1}&>
// 地址：0x1b4a48
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda(Aws::S3::S3Client_const&)_1_&>
                 (remove_reference *param_1)

{
  type *ptVar1;

  ptVar1 = move<Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda(Aws::S3::S3Client_const&)_1_&>
                     (param_1);
  return ptVar1;
}
