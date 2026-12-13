// 功能：析构 S3BuiltInParameters 对象。
// 名称：~S3BuiltInParameters
// 地址：0x2b0570
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Endpoint::S3BuiltInParameters::~S3BuiltInParameters() */

S3BuiltInParameters * __thiscall
Aws::S3::Endpoint::S3BuiltInParameters::~S3BuiltInParameters(S3BuiltInParameters *this)

{
  ~S3BuiltInParameters(this);
  operator_delete(this);
  return this;
}
