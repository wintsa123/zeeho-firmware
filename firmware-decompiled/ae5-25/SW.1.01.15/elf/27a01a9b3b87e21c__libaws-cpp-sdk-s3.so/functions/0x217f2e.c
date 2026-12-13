// 功能：构造 ReplicationConfiguration 对象。
// 名称：ReplicationConfiguration
// 地址：0x217f2e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ReplicationConfiguration::ReplicationConfiguration(Aws::Utils::Xml::XmlNode
   const&) */

ReplicationConfiguration * __thiscall
Aws::S3::Model::ReplicationConfiguration::ReplicationConfiguration
          (ReplicationConfiguration *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (ReplicationConfiguration)0x0;
  std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>::
  vector((vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>> *)
         (this + 0x1c));
  this[0x28] = (ReplicationConfiguration)0x0;
  operator=(this,param_1);
  return this;
}
