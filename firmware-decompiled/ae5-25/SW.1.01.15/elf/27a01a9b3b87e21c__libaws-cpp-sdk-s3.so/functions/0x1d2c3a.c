// 功能：构造 Condition 对象。
// 名称：Condition
// 地址：0x1d2c3a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Condition::Condition(Aws::Utils::Xml::XmlNode const&) */

Condition * __thiscall Aws::S3::Model::Condition::Condition(Condition *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (Condition)0x0;
  std::__cxx11::string::string((string *)(this + 0x1c));
  this[0x34] = (Condition)0x0;
  operator=(this,param_1);
  return this;
}
