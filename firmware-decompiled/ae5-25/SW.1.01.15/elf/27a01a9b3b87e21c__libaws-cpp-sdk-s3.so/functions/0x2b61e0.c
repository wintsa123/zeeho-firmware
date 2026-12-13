// 功能：析构 ReplicationRuleAndOperator 对象。
// 名称：~ReplicationRuleAndOperator
// 地址：0x2b61e0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ReplicationRuleAndOperator::~ReplicationRuleAndOperator() */

ReplicationRuleAndOperator * __thiscall
Aws::S3::Model::ReplicationRuleAndOperator::~ReplicationRuleAndOperator
          (ReplicationRuleAndOperator *this)

{
  std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::~vector
            ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
