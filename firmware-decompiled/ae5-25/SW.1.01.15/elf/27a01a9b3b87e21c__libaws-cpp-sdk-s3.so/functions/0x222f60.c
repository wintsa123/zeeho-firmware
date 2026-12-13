// 功能：构造 TopicConfigurationDeprecated 对象。
// 名称：TopicConfigurationDeprecated
// 地址：0x222f60
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::TopicConfigurationDeprecated::TopicConfigurationDeprecated(Aws::Utils::Xml::XmlNode
   const&) */

TopicConfigurationDeprecated * __thiscall
Aws::S3::Model::TopicConfigurationDeprecated::TopicConfigurationDeprecated
          (TopicConfigurationDeprecated *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (TopicConfigurationDeprecated)0x0;
  std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::vector
            ((vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *)(this + 0x1c));
  this[0x28] = (TopicConfigurationDeprecated)0x0;
  std::__cxx11::string::string((string *)(this + 0x2c));
  this[0x44] = (TopicConfigurationDeprecated)0x0;
  operator=(this,param_1);
  return this;
}
