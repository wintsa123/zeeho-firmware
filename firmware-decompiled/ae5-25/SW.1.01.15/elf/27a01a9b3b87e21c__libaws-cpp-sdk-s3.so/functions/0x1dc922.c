// 功能：DeleteMarkerEntry：执行赋值操作。
// 名称：operator=
// 地址：0x1dc922
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteMarkerEntry::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

DeleteMarkerEntry * __thiscall
Aws::S3::Model::DeleteMarkerEntry::operator=(DeleteMarkerEntry *this,XmlNode *param_1)

{
  char cVar1;
  DeleteMarkerEntry DVar2;
  char *pcVar3;
  undefined4 uVar4;
  char acStack_140 [8];
  char acStack_138 [8];
  char acStack_130 [8];
  char acStack_128 [8];
  XmlNode aXStack_120 [8];
  XmlNode aXStack_118 [8];
  string asStack_110 [24];
  string asStack_f8 [24];
  string asStack_e0 [24];
  string asStack_c8 [24];
  string asStack_b0 [24];
  string asStack_98 [24];
  string asStack_80 [24];
  undefined4 local_68;
  undefined4 uStack_64;
  DeleteMarkerEntry local_60;
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_118,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_120);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Owner::operator=((Owner *)this,aXStack_120);
      this[0x38] = (DeleteMarkerEntry)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_128);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_110);
      std::__cxx11::string::operator=((string *)(this + 0x3c),asStack_110);
      std::__cxx11::string::~string(asStack_110);
      std::__cxx11::string::~string(asStack_f8);
      this[0x54] = (DeleteMarkerEntry)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_130);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_e0);
      std::__cxx11::string::operator=((string *)(this + 0x58),asStack_e0);
      std::__cxx11::string::~string(asStack_e0);
      std::__cxx11::string::~string(asStack_c8);
      this[0x70] = (DeleteMarkerEntry)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_138);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_98);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_b0);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      DVar2 = (DeleteMarkerEntry)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      this[0x71] = DVar2;
      std::__cxx11::string::~string(asStack_b0);
      std::__cxx11::string::~string(asStack_98);
      std::__cxx11::string::~string(asStack_80);
      this[0x72] = (DeleteMarkerEntry)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_140);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_58);
      uVar4 = std::__cxx11::string::c_str();
      Aws::Utils::DateTime::DateTime((DateTime *)&local_68,uVar4,1);
      *(undefined4 *)(this + 0x78) = local_68;
      *(undefined4 *)(this + 0x7c) = uStack_64;
      this[0x80] = local_60;
      std::__cxx11::string::~string(asStack_58);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x88] = (DeleteMarkerEntry)0x1;
    }
  }
  return this;
}
