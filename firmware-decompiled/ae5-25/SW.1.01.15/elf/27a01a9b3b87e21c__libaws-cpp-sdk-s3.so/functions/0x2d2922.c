// 功能：实现 _M_init_functor：初始化、分配或创建对象并建立所需关联；调用 lambda、Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda。
// 名称：_M_init_functor
// 地址：0x2d2922
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client
   const&)#1}>::_M_init_functor(std::_Any_data&, Aws::S3::S3Client const&) */

void std::_Function_base::
     _Base_manager<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client_const&)#1}>
     ::_M_init_functor(_Any_data *param_1,S3Client *param_2)

{
  type *ptVar1;

  ptVar1 = move<Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda(Aws::S3::S3Client_const&)_1_&>
                     ((remove_reference *)param_2);
  _M_init_functor(param_1,ptVar1);
  return;
}
