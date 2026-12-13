// 功能：构造 Rule 对象。
// 名称：Rule
// 地址：0x21b738
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Rule::Rule(Aws::Utils::Xml::XmlNode const&) */

Rule * __thiscall Aws::S3::Model::Rule::Rule(Rule *this,XmlNode *param_1)

{
  LifecycleExpiration::LifecycleExpiration((LifecycleExpiration *)this);
  this[0x20] = (Rule)0x0;
  std::__cxx11::string::string((string *)(this + 0x24));
  this[0x3c] = (Rule)0x0;
  std::__cxx11::string::string((string *)(this + 0x40));
  this[0x58] = (Rule)0x0;
  *(undefined4 *)(this + 0x5c) = 0;
  this[0x60] = (Rule)0x0;
  Transition::Transition((Transition *)(this + 0x68));
  this[0x90] = (Rule)0x0;
  NoncurrentVersionTransition::NoncurrentVersionTransition
            ((NoncurrentVersionTransition *)(this + 0x94));
  this[0xac] = (Rule)0x0;
  NoncurrentVersionExpiration::NoncurrentVersionExpiration
            ((NoncurrentVersionExpiration *)(this + 0xb0));
  this[0xc0] = (Rule)0x0;
  AbortIncompleteMultipartUpload::AbortIncompleteMultipartUpload
            ((AbortIncompleteMultipartUpload *)(this + 0xc4));
  this[0xcc] = (Rule)0x0;
  operator=(this,param_1);
  return this;
}
