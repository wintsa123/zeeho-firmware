// 功能：构造 PublicAccessBlockConfiguration 对象。
// 名称：PublicAccessBlockConfiguration
// 地址：0x20a16a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PublicAccessBlockConfiguration::PublicAccessBlockConfiguration(Aws::Utils::Xml::XmlNode
   const&) */

PublicAccessBlockConfiguration * __thiscall
Aws::S3::Model::PublicAccessBlockConfiguration::PublicAccessBlockConfiguration
          (PublicAccessBlockConfiguration *this,XmlNode *param_1)

{
  *this = (PublicAccessBlockConfiguration)0x0;
  this[1] = (PublicAccessBlockConfiguration)0x0;
  this[2] = (PublicAccessBlockConfiguration)0x0;
  this[3] = (PublicAccessBlockConfiguration)0x0;
  this[4] = (PublicAccessBlockConfiguration)0x0;
  this[5] = (PublicAccessBlockConfiguration)0x0;
  this[6] = (PublicAccessBlockConfiguration)0x0;
  this[7] = (PublicAccessBlockConfiguration)0x0;
  operator=(this,param_1);
  return this;
}
