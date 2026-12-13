// 功能：构造 LifecycleRuleAndOperator 对象。
// 名称：LifecycleRuleAndOperator
// 地址：0x1f7b52
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LifecycleRuleAndOperator::LifecycleRuleAndOperator(Aws::Utils::Xml::XmlNode
   const&) */

LifecycleRuleAndOperator * __thiscall
Aws::S3::Model::LifecycleRuleAndOperator::LifecycleRuleAndOperator
          (LifecycleRuleAndOperator *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (LifecycleRuleAndOperator)0x0;
  std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::vector
            ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)(this + 0x1c));
  this[0x28] = (LifecycleRuleAndOperator)0x0;
  *(undefined8 *)(this + 0x30) = 0;
  this[0x38] = (LifecycleRuleAndOperator)0x0;
  *(undefined8 *)(this + 0x40) = 0;
  this[0x48] = (LifecycleRuleAndOperator)0x0;
  operator=(this,param_1);
  return this;
}
