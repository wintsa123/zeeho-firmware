// 功能：构造 GetBucketLoggingResult 对象。
// 名称：GetBucketLoggingResult
// 地址：0x2c778a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketLoggingResult::GetBucketLoggingResult(Aws::S3::Model::GetBucketLoggingResult&&)
    */

GetBucketLoggingResult * __thiscall
Aws::S3::Model::GetBucketLoggingResult::GetBucketLoggingResult
          (GetBucketLoggingResult *this,GetBucketLoggingResult *param_1)

{
  LoggingEnabled::LoggingEnabled((LoggingEnabled *)this,(LoggingEnabled *)param_1);
  std::__cxx11::string::string((string *)(this + 0x5c),(string *)(param_1 + 0x5c));
  return this;
}
