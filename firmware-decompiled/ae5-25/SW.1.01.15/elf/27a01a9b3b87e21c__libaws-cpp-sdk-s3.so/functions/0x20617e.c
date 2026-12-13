// 功能：构造 ObjectPart 对象。
// 名称：ObjectPart
// 地址：0x20617e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectPart::ObjectPart(Aws::Utils::Xml::XmlNode const&) */

ObjectPart * __thiscall Aws::S3::Model::ObjectPart::ObjectPart(ObjectPart *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (ObjectPart)0x0;
  *(undefined8 *)(this + 8) = 0;
  this[0x10] = (ObjectPart)0x0;
  std::__cxx11::string::string((string *)(this + 0x14));
  this[0x2c] = (ObjectPart)0x0;
  std::__cxx11::string::string((string *)(this + 0x30));
  this[0x48] = (ObjectPart)0x0;
  std::__cxx11::string::string((string *)(this + 0x4c));
  this[100] = (ObjectPart)0x0;
  std::__cxx11::string::string((string *)(this + 0x68));
  this[0x80] = (ObjectPart)0x0;
  operator=(this,param_1);
  return this;
}
