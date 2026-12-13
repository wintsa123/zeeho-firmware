// 功能：构造 CORSConfiguration 对象。
// 名称：CORSConfiguration
// 地址：0x1ce3f8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CORSConfiguration::CORSConfiguration(Aws::Utils::Xml::XmlNode const&) */

CORSConfiguration * __thiscall
Aws::S3::Model::CORSConfiguration::CORSConfiguration(CORSConfiguration *this,XmlNode *param_1)

{
  std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>::vector
            ((vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>> *)this);
  this[0xc] = (CORSConfiguration)0x0;
  operator=(this,param_1);
  return this;
}
