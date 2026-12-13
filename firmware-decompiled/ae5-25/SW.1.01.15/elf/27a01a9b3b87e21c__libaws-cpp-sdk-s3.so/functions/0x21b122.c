// 功能：构造 RestoreStatus 对象。
// 名称：RestoreStatus
// 地址：0x21b122
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RestoreStatus::RestoreStatus(Aws::Utils::Xml::XmlNode const&) */

RestoreStatus * __thiscall
Aws::S3::Model::RestoreStatus::RestoreStatus(RestoreStatus *this,XmlNode *param_1)

{
  *this = (RestoreStatus)0x0;
  this[1] = (RestoreStatus)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 8));
  this[0x18] = (RestoreStatus)0x0;
  operator=(this,param_1);
  return this;
}
