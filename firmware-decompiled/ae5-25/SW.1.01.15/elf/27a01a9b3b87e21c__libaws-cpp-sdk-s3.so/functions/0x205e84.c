// 功能：构造 ObjectLockRule 对象。
// 名称：ObjectLockRule
// 地址：0x205e84
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectLockRule::ObjectLockRule(Aws::Utils::Xml::XmlNode const&) */

ObjectLockRule * __thiscall
Aws::S3::Model::ObjectLockRule::ObjectLockRule(ObjectLockRule *this,XmlNode *param_1)

{
  DefaultRetention::DefaultRetention((DefaultRetention *)this);
  this[0x18] = (ObjectLockRule)0x0;
  operator=(this,param_1);
  return this;
}
