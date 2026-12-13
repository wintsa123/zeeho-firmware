// 功能：Checksum：执行赋值操作。
// 名称：operator=
// 地址：0x1cfeee
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Checksum::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

Checksum * __thiscall Aws::S3::Model::Checksum::operator=(Checksum *this,XmlNode *param_1)

{
  char cVar1;
  char acStack_f8 [8];
  char acStack_f0 [8];
  char acStack_e8 [8];
  char acStack_e0 [8];
  XmlNode aXStack_d8 [8];
  string asStack_d0 [24];
  string asStack_b8 [24];
  string asStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_d8,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_e0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_d0);
      std::__cxx11::string::operator=((string *)this,asStack_d0);
      std::__cxx11::string::~string(asStack_d0);
      std::__cxx11::string::~string(asStack_b8);
      this[0x18] = (Checksum)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_e8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_a0);
      std::__cxx11::string::operator=((string *)(this + 0x1c),asStack_a0);
      std::__cxx11::string::~string(asStack_a0);
      std::__cxx11::string::~string(asStack_88);
      this[0x34] = (Checksum)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_f0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_70);
      std::__cxx11::string::operator=((string *)(this + 0x38),asStack_70);
      std::__cxx11::string::~string(asStack_70);
      std::__cxx11::string::~string(asStack_58);
      this[0x50] = (Checksum)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_f8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::operator=((string *)(this + 0x54),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x6c] = (Checksum)0x1;
    }
  }
  return this;
}
