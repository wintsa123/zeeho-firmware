// 功能：析构 ReplicationConfiguration 对象。
// 名称：~ReplicationConfiguration
// 地址：0x2b3ff2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ReplicationConfiguration::~ReplicationConfiguration() */

ReplicationConfiguration * __thiscall
Aws::S3::Model::ReplicationConfiguration::~ReplicationConfiguration(ReplicationConfiguration *this)

{
  std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>::
  ~vector((vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>> *
          )(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
