// 功能：构造 PutObjectRetentionResult 对象。
// 名称：PutObjectRetentionResult
// 地址：0x215880
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectRetentionResult::PutObjectRetentionResult() */

PutObjectRetentionResult * __thiscall
Aws::S3::Model::PutObjectRetentionResult::PutObjectRetentionResult(PutObjectRetentionResult *this)

{
  *(undefined4 *)this = 0;
  std::__cxx11::string::string((string *)(this + 4));
  return this;
}
