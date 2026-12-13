// 功能：构造 AnalyticsS3BucketDestination 对象。
// 名称：AnalyticsS3BucketDestination
// 地址：0x2c5876
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AnalyticsS3BucketDestination::AnalyticsS3BucketDestination(Aws::S3::Model::AnalyticsS3BucketDestination&&)
    */

AnalyticsS3BucketDestination * __thiscall
Aws::S3::Model::AnalyticsS3BucketDestination::AnalyticsS3BucketDestination
          (AnalyticsS3BucketDestination *this,AnalyticsS3BucketDestination *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  this[4] = param_1[4];
  std::__cxx11::string::string((string *)(this + 8),(string *)(param_1 + 8));
  this[0x20] = param_1[0x20];
  std::__cxx11::string::string((string *)(this + 0x24),(string *)(param_1 + 0x24));
  this[0x3c] = param_1[0x3c];
  std::__cxx11::string::string((string *)(this + 0x40),(string *)(param_1 + 0x40));
  this[0x58] = param_1[0x58];
  return this;
}
