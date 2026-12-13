// 功能：Grantee：执行赋值操作。
// 名称：operator=
// 地址：0x1efa86
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Grantee::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

Grantee * __thiscall Aws::S3::Model::Grantee::operator=(Grantee *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char acStack_160 [8];
  string asStack_158 [24];
  char acStack_140 [8];
  char acStack_138 [8];
  char acStack_130 [8];
  XmlNode aXStack_128 [8];
  string asStack_120 [24];
  string asStack_108 [24];
  string asStack_f0 [24];
  string asStack_d8 [24];
  string asStack_c0 [24];
  string asStack_a8 [24];
  string asStack_90 [24];
  allocator aaStack_78 [4];
  string asStack_74 [24];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_128,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_130);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_120);
      std::__cxx11::string::operator=((string *)this,asStack_120);
      std::__cxx11::string::~string(asStack_120);
      std::__cxx11::string::~string(asStack_108);
      this[0x18] = (Grantee)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_138);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_f0);
      std::__cxx11::string::operator=((string *)(this + 0x1c),asStack_f0);
      std::__cxx11::string::~string(asStack_f0);
      std::__cxx11::string::~string(asStack_d8);
      this[0x34] = (Grantee)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_140);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_c0);
      std::__cxx11::string::operator=((string *)(this + 0x38),asStack_c0);
      std::__cxx11::string::~string(asStack_c0);
      std::__cxx11::string::~string(asStack_a8);
      this[0x50] = (Grantee)0x1;
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_90,"xsi:type",aaStack_78);
    Aws::Utils::Xml::XmlNode::GetAttributeValue(asStack_158);
    std::__cxx11::string::~string(asStack_90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') {
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_5c);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_74,pcVar2,aaStack_44);
      uVar3 = TypeMapper::GetTypeForName(asStack_74);
      *(undefined4 *)(this + 0x54) = uVar3;
      std::__cxx11::string::~string(asStack_74);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
      std::__cxx11::string::~string(asStack_5c);
      this[0x58] = (Grantee)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_160);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::operator=((string *)(this + 0x5c),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x74] = (Grantee)0x1;
    }
    std::__cxx11::string::~string(asStack_158);
  }
  return this;
}
