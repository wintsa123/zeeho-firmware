// 功能：实现 _M_clone：复制、移动或整理数据；调用 lambda、Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda、_Any_data::_M_access、operator_new。
// 名称：_M_clone
// 地址：0x2e080e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client
   const&)#1}>::_M_clone(std::_Any_data&,
   std::_Function_base::_Base_manager<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client
   const&)#1}> const&, std::integral_constant<bool, true>) */

void std::_Function_base::
     _Base_manager<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client_const&)#1}>
     ::_M_clone(_Any_data *param_1,_Any_data *param_2)

{
  void *pvVar1;

  _Any_data::
  _M_access<Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda(Aws::S3::S3Client_const&)_1_>
            (param_2);
  pvVar1 = (void *)_Any_data::_M_access(param_1);
  operator_new(1,pvVar1);
  return;
}
