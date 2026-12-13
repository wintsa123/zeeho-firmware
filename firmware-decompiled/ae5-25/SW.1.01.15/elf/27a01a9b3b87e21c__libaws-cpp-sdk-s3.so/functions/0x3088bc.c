// 功能：构造 _Result 对象。
// 名称：_Result
// 地址：0x3088bc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >::_Result() */

_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>> * __thiscall
std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>
::_Result(_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>> *this)

{
  std::__future_base::_Result_base::_Result_base((_Result_base *)this);
  *(undefined ***)this = &PTR__M_destroy_00345870;
  this[0x238] = (_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>)0x0
  ;
  return this;
}
