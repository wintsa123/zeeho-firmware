// 功能：构造 BucketLoggingStatus 对象。
// 名称：BucketLoggingStatus
// 地址：0x1cdf66
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::BucketLoggingStatus::BucketLoggingStatus(Aws::Utils::Xml::XmlNode const&) */

BucketLoggingStatus * __thiscall
Aws::S3::Model::BucketLoggingStatus::BucketLoggingStatus(BucketLoggingStatus *this,XmlNode *param_1)

{
  LoggingEnabled::LoggingEnabled((LoggingEnabled *)this);
  this[0x5c] = (BucketLoggingStatus)0x0;
  operator=(this,param_1);
  return this;
}
