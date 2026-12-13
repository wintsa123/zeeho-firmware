// 功能：构造 OutputLocation 对象。
// 名称：OutputLocation
// 地址：0x207bba
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::OutputLocation::OutputLocation(Aws::Utils::Xml::XmlNode const&) */

OutputLocation * __thiscall
Aws::S3::Model::OutputLocation::OutputLocation(OutputLocation *this,XmlNode *param_1)

{
  S3Location::S3Location((S3Location *)this);
  this[0xc0] = (OutputLocation)0x0;
  operator=(this,param_1);
  return this;
}
