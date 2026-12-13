// 功能：构造 AnalyticsConfiguration 对象。
// 名称：AnalyticsConfiguration
// 地址：0x1cbd74
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AnalyticsConfiguration::AnalyticsConfiguration(Aws::Utils::Xml::XmlNode const&)
    */

AnalyticsConfiguration * __thiscall
Aws::S3::Model::AnalyticsConfiguration::AnalyticsConfiguration
          (AnalyticsConfiguration *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (AnalyticsConfiguration)0x0;
  AnalyticsFilter::AnalyticsFilter((AnalyticsFilter *)(this + 0x1c));
  this[0xa4] = (AnalyticsConfiguration)0x0;
  StorageClassAnalysis::StorageClassAnalysis((StorageClassAnalysis *)(this + 0xa8));
  this[0x118] = (AnalyticsConfiguration)0x0;
  operator=(this,param_1);
  return this;
}
