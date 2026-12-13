// 功能：function：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x2dd566
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::S3::S3Client const*, Aws::S3::Model::CopyObjectRequest const&,
   Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult, Aws::S3::S3Error> const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&)>::operator bool() const */

bool __thiscall std::function::operator_cast_to_bool(function *this)

{
  byte bVar1;

  bVar1 = _Function_base::_M_empty((_Function_base *)this);
  return (bool)(bVar1 ^ 1);
}
