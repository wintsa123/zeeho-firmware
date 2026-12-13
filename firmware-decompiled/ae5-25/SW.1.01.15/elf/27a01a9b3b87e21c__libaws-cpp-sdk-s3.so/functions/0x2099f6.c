// 功能：Progress：执行赋值操作。
// 名称：operator=
// 地址：0x2099f6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Progress::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

Progress * __thiscall Aws::S3::Model::Progress::operator=(Progress *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined8 uVar3;
  char acStack_100 [8];
  char acStack_f8 [8];
  char acStack_f0 [8];
  XmlNode aXStack_e8 [8];
  string asStack_e0 [24];
  string asStack_c8 [24];
  string asStack_b0 [24];
  string asStack_98 [24];
  string asStack_80 [24];
  string asStack_68 [24];
  string asStack_50 [24];
  string asStack_38 [24];
  string asStack_20 [24];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_e8,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_f0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_c8);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_e0);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      uVar3 = Aws::Utils::StringUtils::ConvertToInt64(pcVar2);
      *(undefined8 *)this = uVar3;
      std::__cxx11::string::~string(asStack_e0);
      std::__cxx11::string::~string(asStack_c8);
      std::__cxx11::string::~string(asStack_b0);
      this[8] = (Progress)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_f8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_80);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_98);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      uVar3 = Aws::Utils::StringUtils::ConvertToInt64(pcVar2);
      *(undefined8 *)(this + 0x10) = uVar3;
      std::__cxx11::string::~string(asStack_98);
      std::__cxx11::string::~string(asStack_80);
      std::__cxx11::string::~string(asStack_68);
      this[0x18] = (Progress)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_100);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_38);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_50);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      uVar3 = Aws::Utils::StringUtils::ConvertToInt64(pcVar2);
      *(undefined8 *)(this + 0x20) = uVar3;
      std::__cxx11::string::~string(asStack_50);
      std::__cxx11::string::~string(asStack_38);
      std::__cxx11::string::~string(asStack_20);
      this[0x28] = (Progress)0x1;
    }
  }
  return this;
}
