// 功能：析构 AnalyticsS3BucketDestination 对象。
// 名称：~AnalyticsS3BucketDestination
// 地址：0x2b2930
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AnalyticsS3BucketDestination::~AnalyticsS3BucketDestination() */

AnalyticsS3BucketDestination * __thiscall
Aws::S3::Model::AnalyticsS3BucketDestination::~AnalyticsS3BucketDestination
          (AnalyticsS3BucketDestination *this)

{
  std::__cxx11::string::~string((string *)(this + 0x40));
  std::__cxx11::string::~string((string *)(this + 0x24));
  std::__cxx11::string::~string((string *)(this + 8));
  return this;
}
