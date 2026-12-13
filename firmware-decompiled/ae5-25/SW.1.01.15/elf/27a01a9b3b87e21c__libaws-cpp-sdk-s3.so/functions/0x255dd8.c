// 功能：功能未能确认。
// 名称：FUN_00255dd8
// 地址：0x255dd8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_00255dd8(__shared_ptr_access<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2,false,false>
                  *param_1)

{
  packaged_task<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>()> *this;

  this = (packaged_task<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>()> *)
         std::
         __shared_ptr_access<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2,false,false>
         ::operator*(param_1);
  std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>()>::
  operator()(this);
  return;
}
