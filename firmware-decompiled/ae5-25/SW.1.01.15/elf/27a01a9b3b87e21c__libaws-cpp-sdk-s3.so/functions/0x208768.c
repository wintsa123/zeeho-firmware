// 功能：构造 Part 对象。
// 名称：Part
// 地址：0x208768
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Part::Part(Aws::Utils::Xml::XmlNode const&) */

Part * __thiscall Aws::S3::Model::Part::Part(Part *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (Part)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 8));
  this[0x18] = (Part)0x0;
  std::__cxx11::string::string((string *)(this + 0x1c));
  this[0x34] = (Part)0x0;
  *(undefined8 *)(this + 0x38) = 0;
  this[0x40] = (Part)0x0;
  std::__cxx11::string::string((string *)(this + 0x44));
  this[0x5c] = (Part)0x0;
  std::__cxx11::string::string((string *)(this + 0x60));
  this[0x78] = (Part)0x0;
  std::__cxx11::string::string((string *)(this + 0x7c));
  this[0x94] = (Part)0x0;
  std::__cxx11::string::string((string *)(this + 0x98));
  this[0xb0] = (Part)0x0;
  operator=(this,param_1);
  return this;
}
