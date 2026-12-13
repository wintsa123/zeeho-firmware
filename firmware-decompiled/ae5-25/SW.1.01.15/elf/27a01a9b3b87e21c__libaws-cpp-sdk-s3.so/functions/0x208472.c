// 功能：构造 OwnershipControlsRule 对象。
// 名称：OwnershipControlsRule
// 地址：0x208472
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::OwnershipControlsRule::OwnershipControlsRule(Aws::Utils::Xml::XmlNode const&) */

OwnershipControlsRule * __thiscall
Aws::S3::Model::OwnershipControlsRule::OwnershipControlsRule
          (OwnershipControlsRule *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (OwnershipControlsRule)0x0;
  operator=(this,param_1);
  return this;
}
