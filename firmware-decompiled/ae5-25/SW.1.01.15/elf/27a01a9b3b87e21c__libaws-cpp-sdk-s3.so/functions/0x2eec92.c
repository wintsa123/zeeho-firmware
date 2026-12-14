// 功能：实现 _M_access<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client_con…：处理相关业务逻辑；调用 lambda、Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda、_M_access。
// 名称：_M_access<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client_const&)#1}>
// 地址：0x2eec92
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client const&)#1}
   const&
   std::_Any_data::_M_access<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client
   const&)#1}>() const */

_lambda_Aws__S3__S3Client_const___1_ * __thiscall
std::_Any_data::
_M_access<Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda(Aws::S3::S3Client_const&)_1_>
          (_Any_data *this)

{
  _lambda_Aws__S3__S3Client_const___1_ *p_Var1;

  p_Var1 = (_lambda_Aws__S3__S3Client_const___1_ *)_M_access(this);
  return p_Var1;
}
