// 功能：CSVOutput：执行赋值操作。
// 名称：operator=
// 地址：0x1cf8ee
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CSVOutput::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

CSVOutput * __thiscall Aws::S3::Model::CSVOutput::operator=(CSVOutput *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char acStack_164 [8];
  char acStack_15c [8];
  char acStack_154 [8];
  char acStack_14c [8];
  char acStack_144 [8];
  XmlNode aXStack_13c [8];
  string asStack_134 [24];
  string asStack_11c [24];
  string asStack_104 [24];
  string asStack_ec [24];
  allocator aaStack_d4 [4];
  string asStack_d0 [24];
  string asStack_b8 [24];
  string asStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_13c,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_144);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_104);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_11c);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_134,pcVar2,aaStack_d4);
      uVar3 = QuoteFieldsMapper::GetQuoteFieldsForName(asStack_134);
      *(undefined4 *)this = uVar3;
      std::__cxx11::string::~string(asStack_134);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_d4);
      std::__cxx11::string::~string(asStack_11c);
      std::__cxx11::string::~string(asStack_104);
      std::__cxx11::string::~string(asStack_ec);
      this[4] = (CSVOutput)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_14c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_d0);
      std::__cxx11::string::operator=((string *)(this + 8),asStack_d0);
      std::__cxx11::string::~string(asStack_d0);
      std::__cxx11::string::~string(asStack_b8);
      this[0x20] = (CSVOutput)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_154);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_a0);
      std::__cxx11::string::operator=((string *)(this + 0x24),asStack_a0);
      std::__cxx11::string::~string(asStack_a0);
      std::__cxx11::string::~string(asStack_88);
      this[0x3c] = (CSVOutput)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_15c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_70);
      std::__cxx11::string::operator=((string *)(this + 0x40),asStack_70);
      std::__cxx11::string::~string(asStack_70);
      std::__cxx11::string::~string(asStack_58);
      this[0x58] = (CSVOutput)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_164);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::operator=((string *)(this + 0x5c),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x74] = (CSVOutput)0x1;
    }
  }
  return this;
}
