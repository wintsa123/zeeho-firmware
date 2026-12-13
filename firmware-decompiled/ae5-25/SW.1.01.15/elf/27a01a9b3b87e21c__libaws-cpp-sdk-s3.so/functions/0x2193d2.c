// 功能：构造 ReplicationTime 对象。
// 名称：ReplicationTime
// 地址：0x2193d2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ReplicationTime::ReplicationTime(Aws::Utils::Xml::XmlNode const&) */

ReplicationTime * __thiscall
Aws::S3::Model::ReplicationTime::ReplicationTime(ReplicationTime *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (ReplicationTime)0x0;
  ReplicationTimeValue::ReplicationTimeValue((ReplicationTimeValue *)(this + 8));
  this[0x10] = (ReplicationTime)0x0;
  operator=(this,param_1);
  return this;
}
