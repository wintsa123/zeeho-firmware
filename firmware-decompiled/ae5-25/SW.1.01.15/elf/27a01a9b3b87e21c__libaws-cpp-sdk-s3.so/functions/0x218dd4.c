// 功能：构造 ReplicationRuleFilter 对象。
// 名称：ReplicationRuleFilter
// 地址：0x218dd4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ReplicationRuleFilter::ReplicationRuleFilter() */

ReplicationRuleFilter * __thiscall
Aws::S3::Model::ReplicationRuleFilter::ReplicationRuleFilter(ReplicationRuleFilter *this)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (ReplicationRuleFilter)0x0;
  Tag::Tag((Tag *)(this + 0x1c));
  this[0x54] = (ReplicationRuleFilter)0x0;
  ReplicationRuleAndOperator::ReplicationRuleAndOperator
            ((ReplicationRuleAndOperator *)(this + 0x58));
  this[0x84] = (ReplicationRuleFilter)0x0;
  return this;
}
