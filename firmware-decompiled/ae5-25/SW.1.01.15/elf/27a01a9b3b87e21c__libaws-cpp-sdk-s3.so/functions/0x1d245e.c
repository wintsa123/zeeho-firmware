// 功能：CompletedPart：执行赋值操作。
// 名称：operator=
// 地址：0x1d245e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CompletedPart::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

CompletedPart * __thiscall
Aws::S3::Model::CompletedPart::operator=(CompletedPart *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char acStack_180 [8];
  char acStack_178 [8];
  char acStack_170 [8];
  char acStack_168 [8];
  char acStack_160 [8];
  char acStack_158 [8];
  XmlNode aXStack_150 [8];
  string asStack_148 [24];
  string asStack_130 [24];
  string asStack_118 [24];
  string asStack_100 [24];
  string asStack_e8 [24];
  string asStack_d0 [24];
  string asStack_b8 [24];
  string asStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_150,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_158);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_148);
      std::__cxx11::string::operator=((string *)this,asStack_148);
      std::__cxx11::string::~string(asStack_148);
      std::__cxx11::string::~string(asStack_130);
      this[0x18] = (CompletedPart)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_160);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_118);
      std::__cxx11::string::operator=((string *)(this + 0x1c),asStack_118);
      std::__cxx11::string::~string(asStack_118);
      std::__cxx11::string::~string(asStack_100);
      this[0x34] = (CompletedPart)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_168);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_e8);
      std::__cxx11::string::operator=((string *)(this + 0x38),asStack_e8);
      std::__cxx11::string::~string(asStack_e8);
      std::__cxx11::string::~string(asStack_d0);
      this[0x50] = (CompletedPart)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_170);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_b8);
      std::__cxx11::string::operator=((string *)(this + 0x54),asStack_b8);
      std::__cxx11::string::~string(asStack_b8);
      std::__cxx11::string::~string(asStack_a0);
      this[0x6c] = (CompletedPart)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_178);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_88);
      std::__cxx11::string::operator=((string *)(this + 0x70),asStack_88);
      std::__cxx11::string::~string(asStack_88);
      std::__cxx11::string::~string(asStack_70);
      this[0x88] = (CompletedPart)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_180);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_58);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      uVar3 = Aws::Utils::StringUtils::ConvertToInt32(pcVar2);
      *(undefined4 *)(this + 0x8c) = uVar3;
      std::__cxx11::string::~string(asStack_58);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x90] = (CompletedPart)0x1;
    }
  }
  return this;
}
