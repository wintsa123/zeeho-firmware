// 功能：构造 AWSError 对象。
// 名称：AWSError
// 地址：0x3e59c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::S3::S3Errors>::AWSError() */

AWSError<Aws::S3::S3Errors> * __thiscall
Aws::Client::AWSError<Aws::S3::S3Errors>::AWSError(AWSError<Aws::S3::S3Errors> *this)

{
  string asStack_50 [24];
  string asStack_38 [24];

  FUN_0003de68(asStack_50,"");
  FUN_0003de68(asStack_38,"");
  *(undefined4 *)this = 0;
  std::__cxx11::string::string((string *)(this + 4),asStack_50);
  std::__cxx11::string::string((string *)(this + 0x1c),asStack_38);
  *(AWSError<Aws::S3::S3Errors> **)(this + 0x34) = this + 0x3c;
  *(undefined4 *)(this + 0x38) = 0;
  this[0x3c] = (AWSError<Aws::S3::S3Errors>)0x0;
  this[0x54] = (AWSError<Aws::S3::S3Errors>)0x0;
  *(AWSError<Aws::S3::S3Errors> **)(this + 0x4c) = this + 0x54;
  *(undefined4 *)(this + 0x50) = 0;
  std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(this + 0x68));
  *(undefined4 *)(this + 0x7c) = 0xffffffff;
  *(undefined4 *)(this + 0x80) = 0;
  Aws::Utils::Xml::XmlDocument::XmlDocument((XmlDocument *)(this + 0x84));
  Aws::Utils::Json::JsonValue::JsonValue((JsonValue *)(this + 0x88));
  *(undefined4 *)(this + 0xa8) = 0;
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return this;
}
