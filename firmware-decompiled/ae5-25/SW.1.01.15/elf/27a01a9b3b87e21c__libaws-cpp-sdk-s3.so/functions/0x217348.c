// 功能：构造 Redirect 对象。
// 名称：Redirect
// 地址：0x217348
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Redirect::Redirect(Aws::Utils::Xml::XmlNode const&) */

Redirect * __thiscall Aws::S3::Model::Redirect::Redirect(Redirect *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (Redirect)0x0;
  std::__cxx11::string::string((string *)(this + 0x1c));
  this[0x34] = (Redirect)0x0;
  *(undefined4 *)(this + 0x38) = 0;
  this[0x3c] = (Redirect)0x0;
  std::__cxx11::string::string((string *)(this + 0x40));
  this[0x58] = (Redirect)0x0;
  std::__cxx11::string::string((string *)(this + 0x5c));
  this[0x74] = (Redirect)0x0;
  operator=(this,param_1);
  return this;
}
