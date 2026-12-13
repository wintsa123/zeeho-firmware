// 功能：构造 Grant 对象。
// 名称：Grant
// 地址：0x1ef724
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Grant::Grant(Aws::Utils::Xml::XmlNode const&) */

Grant * __thiscall Aws::S3::Model::Grant::Grant(Grant *this,XmlNode *param_1)

{
  Grantee::Grantee((Grantee *)this);
  this[0x78] = (Grant)0x0;
  *(undefined4 *)(this + 0x7c) = 0;
  this[0x80] = (Grant)0x0;
  operator=(this,param_1);
  return this;
}
