// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client_const&)#1}const>
// 地址：0x1afa5c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_lambda_Aws__S3__S3Client_const___1_ *
std::
__addressof<Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda(Aws::S3::S3Client_const&)_1_const>
          (_lambda_Aws__S3__S3Client_const___1_ *param_1)

{
  _lambda_Aws__S3__S3Client_const___1_ *p_Var1;

  p_Var1 = __addressof<Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda(Aws::S3::S3Client_const&)_1_const>
                     (param_1);
  return p_Var1;
}
