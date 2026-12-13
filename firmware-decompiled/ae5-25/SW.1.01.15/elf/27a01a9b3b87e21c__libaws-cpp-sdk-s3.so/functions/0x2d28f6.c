// 功能：功能未能确认；可见对 lambda 的调用。
// 名称：_M_not_empty_function<Aws::S3::S3Client_const&>
// 地址：0x2d28f6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* bool
   std::_Function_base::_Base_manager<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client
   const&)#1}>::_M_not_empty_function<Aws::S3::S3Client const&>(Aws::S3::S3Client const& const&) */

bool std::_Function_base::
     _Base_manager<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client_const&)#1}>
     ::_M_not_empty_function<Aws::S3::S3Client_const&>(S3Client *param_1)

{
  return true;
}
