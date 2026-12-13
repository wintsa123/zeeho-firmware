// 功能：析构 GetBucketLoggingResult 对象。
// 名称：~GetBucketLoggingResult
// 地址：0x2b87ba
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketLoggingResult::~GetBucketLoggingResult() */

GetBucketLoggingResult * __thiscall
Aws::S3::Model::GetBucketLoggingResult::~GetBucketLoggingResult(GetBucketLoggingResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x5c));
  LoggingEnabled::~LoggingEnabled((LoggingEnabled *)this);
  return this;
}
