// 功能：析构 PutObjectRetentionResult 对象。
// 名称：~PutObjectRetentionResult
// 地址：0x2ba392
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectRetentionResult::~PutObjectRetentionResult() */

PutObjectRetentionResult * __thiscall
Aws::S3::Model::PutObjectRetentionResult::~PutObjectRetentionResult(PutObjectRetentionResult *this)

{
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
