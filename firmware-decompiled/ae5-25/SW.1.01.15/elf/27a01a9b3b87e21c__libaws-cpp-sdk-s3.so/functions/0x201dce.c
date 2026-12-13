// 功能：构造 MetricsConfiguration 对象。
// 名称：MetricsConfiguration
// 地址：0x201dce
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MetricsConfiguration::MetricsConfiguration(Aws::Utils::Xml::XmlNode const&) */

MetricsConfiguration * __thiscall
Aws::S3::Model::MetricsConfiguration::MetricsConfiguration
          (MetricsConfiguration *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (MetricsConfiguration)0x0;
  MetricsFilter::MetricsFilter((MetricsFilter *)(this + 0x1c));
  this[0xdc] = (MetricsConfiguration)0x0;
  operator=(this,param_1);
  return this;
}
