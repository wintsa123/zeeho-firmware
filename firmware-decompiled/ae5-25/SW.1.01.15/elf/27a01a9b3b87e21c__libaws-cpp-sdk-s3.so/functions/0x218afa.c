// 功能：构造 ReplicationRuleAndOperator 对象。
// 名称：ReplicationRuleAndOperator
// 地址：0x218afa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ReplicationRuleAndOperator::ReplicationRuleAndOperator(Aws::Utils::Xml::XmlNode
   const&) */

ReplicationRuleAndOperator * __thiscall
Aws::S3::Model::ReplicationRuleAndOperator::ReplicationRuleAndOperator
          (ReplicationRuleAndOperator *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (ReplicationRuleAndOperator)0x0;
  std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::vector
            ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)(this + 0x1c));
  this[0x28] = (ReplicationRuleAndOperator)0x0;
  operator=(this,param_1);
  return this;
}
