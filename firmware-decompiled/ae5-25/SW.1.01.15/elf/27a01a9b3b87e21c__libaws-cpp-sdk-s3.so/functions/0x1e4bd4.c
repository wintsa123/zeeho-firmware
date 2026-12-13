// 功能：构造 GetBucketLoggingResult 对象。
// 名称：GetBucketLoggingResult
// 地址：0x1e4bd4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketLoggingResult::GetBucketLoggingResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetBucketLoggingResult * __thiscall
Aws::S3::Model::GetBucketLoggingResult::GetBucketLoggingResult
          (GetBucketLoggingResult *this,AmazonWebServiceResult *param_1)

{
  LoggingEnabled::LoggingEnabled((LoggingEnabled *)this);
  std::__cxx11::string::string((string *)(this + 0x5c));
  operator=(this,param_1);
  return this;
}
