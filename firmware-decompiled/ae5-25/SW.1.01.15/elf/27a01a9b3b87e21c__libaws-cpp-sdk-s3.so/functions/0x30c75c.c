// 功能：析构 _Result 对象。
// 名称：~_Result
// 地址：0x30c75c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >::~_Result() */

_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>> * __thiscall
std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>
::~_Result(_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>> *this)

{
  Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error> *this_00;

  *(undefined ***)this = &PTR__M_destroy_00345870;
  if (this[0x238] !=
      (_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>)0x0) {
    this_00 = (Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error> *)_M_value(this);
    Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>::~Outcome(this_00);
  }
  std::__future_base::_Result_base::~_Result_base((_Result_base *)this);
  return this;
}
