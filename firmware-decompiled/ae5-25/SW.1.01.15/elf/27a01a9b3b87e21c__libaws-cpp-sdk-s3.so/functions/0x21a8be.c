// 功能：RestoreRequest：执行赋值操作。
// 名称：operator=
// 地址：0x21a8be
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RestoreRequest::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

RestoreRequest * __thiscall
Aws::S3::Model::RestoreRequest::operator=(RestoreRequest *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  XmlNode aXStack_190 [8];
  XmlNode aXStack_188 [8];
  char acStack_180 [8];
  char acStack_178 [8];
  char acStack_170 [8];
  XmlNode aXStack_168 [8];
  char acStack_160 [8];
  XmlNode aXStack_158 [8];
  string asStack_150 [24];
  string asStack_138 [24];
  string asStack_120 [24];
  string asStack_108 [24];
  string asStack_f0 [24];
  string asStack_d8 [24];
  string asStack_c0 [24];
  allocator aaStack_a8 [4];
  string asStack_a4 [24];
  string asStack_8c [24];
  string asStack_74 [24];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_158,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_160);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_138);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_150);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      uVar3 = Aws::Utils::StringUtils::ConvertToInt32(pcVar2);
      *(undefined4 *)this = uVar3;
      std::__cxx11::string::~string(asStack_150);
      std::__cxx11::string::~string(asStack_138);
      std::__cxx11::string::~string(asStack_120);
      this[4] = (RestoreRequest)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_168);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      GlacierJobParameters::operator=((GlacierJobParameters *)(this + 8),aXStack_168);
      this[0x10] = (RestoreRequest)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_170);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_d8);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_f0);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_108,pcVar2,aaStack_a8);
      uVar3 = RestoreRequestTypeMapper::GetRestoreRequestTypeForName(asStack_108);
      *(undefined4 *)(this + 0x14) = uVar3;
      std::__cxx11::string::~string(asStack_108);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
      std::__cxx11::string::~string(asStack_f0);
      std::__cxx11::string::~string(asStack_d8);
      std::__cxx11::string::~string(asStack_c0);
      this[0x18] = (RestoreRequest)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_178);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_74);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_8c);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_a4,pcVar2,aaStack_44);
      uVar3 = TierMapper::GetTierForName(asStack_a4);
      *(undefined4 *)(this + 0x1c) = uVar3;
      std::__cxx11::string::~string(asStack_a4);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
      std::__cxx11::string::~string(asStack_8c);
      std::__cxx11::string::~string(asStack_74);
      std::__cxx11::string::~string(asStack_5c);
      this[0x20] = (RestoreRequest)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_180);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::operator=((string *)(this + 0x24),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x3c] = (RestoreRequest)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_188);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      SelectParameters::operator=((SelectParameters *)(this + 0x40),aXStack_188);
      this[0x1b4] = (RestoreRequest)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_190);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      OutputLocation::operator=((OutputLocation *)(this + 0x1b8),aXStack_190);
      this[0x27c] = (RestoreRequest)0x1;
    }
  }
  return this;
}
