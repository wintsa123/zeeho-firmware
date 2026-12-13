// 功能：构造 GetBucketLoggingResult 对象。
// 名称：GetBucketLoggingResult
// 地址：0x1e4bb0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketLoggingResult::GetBucketLoggingResult() */

GetBucketLoggingResult * __thiscall
Aws::S3::Model::GetBucketLoggingResult::GetBucketLoggingResult(GetBucketLoggingResult *this)

{
  LoggingEnabled::LoggingEnabled((LoggingEnabled *)this);
  std::__cxx11::string::string((string *)(this + 0x5c));
  return this;
}
