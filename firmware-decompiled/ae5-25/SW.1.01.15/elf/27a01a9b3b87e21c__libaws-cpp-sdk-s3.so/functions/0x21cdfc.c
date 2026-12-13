// 功能：ScanRange：执行赋值操作。
// 名称：operator=
// 地址：0x21cdfc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ScanRange::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

ScanRange * __thiscall Aws::S3::Model::ScanRange::operator=(ScanRange *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined8 uVar3;
  char acStack_b0 [8];
  char acStack_a8 [8];
  XmlNode aXStack_a0 [8];
  string asStack_98 [24];
  string asStack_80 [24];
  string asStack_68 [24];
  string asStack_50 [24];
  string asStack_38 [24];
  string asStack_20 [24];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_a0,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_a8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_80);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_98);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      uVar3 = Aws::Utils::StringUtils::ConvertToInt64(pcVar2);
      *(undefined8 *)this = uVar3;
      std::__cxx11::string::~string(asStack_98);
      std::__cxx11::string::~string(asStack_80);
      std::__cxx11::string::~string(asStack_68);
      this[8] = (ScanRange)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_b0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_38);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_50);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      uVar3 = Aws::Utils::StringUtils::ConvertToInt64(pcVar2);
      *(undefined8 *)(this + 0x10) = uVar3;
      std::__cxx11::string::~string(asStack_50);
      std::__cxx11::string::~string(asStack_38);
      std::__cxx11::string::~string(asStack_20);
      this[0x18] = (ScanRange)0x1;
    }
  }
  return this;
}
