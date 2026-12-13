// 功能：构造 ReplicationTimeValue 对象。
// 名称：ReplicationTimeValue
// 地址：0x21979a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ReplicationTimeValue::ReplicationTimeValue(Aws::Utils::Xml::XmlNode const&) */

ReplicationTimeValue * __thiscall
Aws::S3::Model::ReplicationTimeValue::ReplicationTimeValue
          (ReplicationTimeValue *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (ReplicationTimeValue)0x0;
  operator=(this,param_1);
  return this;
}
