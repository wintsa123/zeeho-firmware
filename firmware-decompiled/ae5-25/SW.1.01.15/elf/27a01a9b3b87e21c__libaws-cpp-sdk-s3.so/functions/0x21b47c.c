// 功能：构造 RoutingRule 对象。
// 名称：RoutingRule
// 地址：0x21b47c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RoutingRule::RoutingRule() */

RoutingRule * __thiscall Aws::S3::Model::RoutingRule::RoutingRule(RoutingRule *this)

{
  Condition::Condition((Condition *)this);
  this[0x38] = (RoutingRule)0x0;
  Redirect::Redirect((Redirect *)(this + 0x3c));
  this[0xb4] = (RoutingRule)0x0;
  return this;
}
