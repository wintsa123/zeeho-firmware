// 功能：通过过程链接表转发对 std::_Any_data::_M_access 的调用。
// 名称：_M_access<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client_const&)#1}*>
// 地址：0x1b08a8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_lambda_Aws__S3__S3Client_const___1_ ** __thiscall
std::_Any_data::
_M_access<Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda(Aws::S3::S3Client_const&)_1_*>
          (_Any_data *this)

{
  _lambda_Aws__S3__S3Client_const___1_ **pp_Var1;

  pp_Var1 = _M_access<Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda(Aws::S3::S3Client_const&)_1_*>
                      (this);
  return pp_Var1;
}
