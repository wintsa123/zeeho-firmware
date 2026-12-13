// 功能：构造 FilterRule 对象。
// 名称：FilterRule
// 地址：0x1e1564
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::FilterRule::FilterRule(Aws::Utils::Xml::XmlNode const&) */

FilterRule * __thiscall Aws::S3::Model::FilterRule::FilterRule(FilterRule *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (FilterRule)0x0;
  std::__cxx11::string::string((string *)(this + 8));
  this[0x20] = (FilterRule)0x0;
  operator=(this,param_1);
  return this;
}
