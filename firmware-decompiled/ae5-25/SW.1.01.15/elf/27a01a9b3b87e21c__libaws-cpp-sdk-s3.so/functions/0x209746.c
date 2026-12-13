// 功能：构造 PolicyStatus 对象。
// 名称：PolicyStatus
// 地址：0x209746
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PolicyStatus::PolicyStatus(Aws::Utils::Xml::XmlNode const&) */

PolicyStatus * __thiscall
Aws::S3::Model::PolicyStatus::PolicyStatus(PolicyStatus *this,XmlNode *param_1)

{
  *this = (PolicyStatus)0x0;
  this[1] = (PolicyStatus)0x0;
  operator=(this,param_1);
  return this;
}
