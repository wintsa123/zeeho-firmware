// 功能：析构 _Result 对象。
// 名称：~_Result
// 地址：0x30c7a8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >::~_Result() */

_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>> * __thiscall
std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>
::~_Result(_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>> *this)

{
  ~_Result(this);
  operator_delete(this);
  return this;
}
