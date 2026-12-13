// 功能：构造 AnalyticsConfiguration 对象。
// 名称：AnalyticsConfiguration
// 地址：0x2c598e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AnalyticsConfiguration::AnalyticsConfiguration(Aws::S3::Model::AnalyticsConfiguration&&)
    */

AnalyticsConfiguration * __thiscall
Aws::S3::Model::AnalyticsConfiguration::AnalyticsConfiguration
          (AnalyticsConfiguration *this,AnalyticsConfiguration *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  AnalyticsFilter::AnalyticsFilter
            ((AnalyticsFilter *)(this + 0x1c),(AnalyticsFilter *)(param_1 + 0x1c));
  this[0xa4] = param_1[0xa4];
  StorageClassAnalysis::StorageClassAnalysis
            ((StorageClassAnalysis *)(this + 0xa8),(StorageClassAnalysis *)(param_1 + 0xa8));
  this[0x118] = param_1[0x118];
  return this;
}
