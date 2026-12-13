// 功能：构造 ObjectLockLegalHold 对象。
// 名称：ObjectLockLegalHold
// 地址：0x2055fa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectLockLegalHold::ObjectLockLegalHold(Aws::Utils::Xml::XmlNode const&) */

ObjectLockLegalHold * __thiscall
Aws::S3::Model::ObjectLockLegalHold::ObjectLockLegalHold(ObjectLockLegalHold *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (ObjectLockLegalHold)0x0;
  operator=(this,param_1);
  return this;
}
