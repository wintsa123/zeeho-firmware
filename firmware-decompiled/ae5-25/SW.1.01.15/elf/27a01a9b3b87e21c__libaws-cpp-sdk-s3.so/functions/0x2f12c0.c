// 功能：构造 ReplicationRuleFilter 对象。
// 名称：ReplicationRuleFilter
// 地址：0x2f12c0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ReplicationRuleFilter::ReplicationRuleFilter(Aws::S3::Model::ReplicationRuleFilter&&)
    */

ReplicationRuleFilter * __thiscall
Aws::S3::Model::ReplicationRuleFilter::ReplicationRuleFilter
          (ReplicationRuleFilter *this,ReplicationRuleFilter *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  Tag::Tag((Tag *)(this + 0x1c),(Tag *)(param_1 + 0x1c));
  this[0x54] = param_1[0x54];
  ReplicationRuleAndOperator::ReplicationRuleAndOperator
            ((ReplicationRuleAndOperator *)(this + 0x58),
             (ReplicationRuleAndOperator *)(param_1 + 0x58));
  this[0x84] = param_1[0x84];
  return this;
}
