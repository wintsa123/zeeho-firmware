// 功能：CORSRule：执行赋值操作。
// 名称：operator=
// 地址：0x1ce6ce
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CORSRule::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

CORSRule * __thiscall Aws::S3::Model::CORSRule::operator=(CORSRule *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  XmlNode aXStack_160 [8];
  XmlNode aXStack_158 [8];
  XmlNode aXStack_150 [8];
  XmlNode aXStack_148 [8];
  char acStack_140 [8];
  XmlNode aXStack_138 [8];
  XmlNode aXStack_130 [8];
  XmlNode aXStack_128 [8];
  XmlNode aXStack_120 [8];
  char acStack_118 [8];
  XmlNode aXStack_110 [8];
  string asStack_108 [24];
  string asStack_f0 [24];
  string asStack_d8 [24];
  XmlNode aXStack_c0 [8];
  string asStack_b8 [24];
  XmlNode aXStack_a0 [8];
  string asStack_98 [24];
  XmlNode aXStack_80 [8];
  string asStack_78 [24];
  XmlNode aXStack_60 [8];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_110,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_118);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_108);
      std::__cxx11::string::operator=((string *)this,asStack_108);
      std::__cxx11::string::~string(asStack_108);
      std::__cxx11::string::~string(asStack_f0);
      this[0x18] = (CORSRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_120);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_148,aXStack_120);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                   (this + 0x1c),asStack_d8);
        std::__cxx11::string::~string(asStack_d8);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_c0);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_148,aXStack_c0);
      }
      this[0x28] = (CORSRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_128);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_150,aXStack_128);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                   (this + 0x2c),asStack_b8);
        std::__cxx11::string::~string(asStack_b8);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_a0);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_150,aXStack_a0);
      }
      this[0x38] = (CORSRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_130);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_158,aXStack_130);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                   (this + 0x3c),asStack_98);
        std::__cxx11::string::~string(asStack_98);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_80);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_158,aXStack_80);
      }
      this[0x48] = (CORSRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_138);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_160,aXStack_138);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                   (this + 0x4c),asStack_78);
        std::__cxx11::string::~string(asStack_78);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_60);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_160,aXStack_60);
      }
      this[0x58] = (CORSRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_140);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_58);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      uVar3 = Aws::Utils::StringUtils::ConvertToInt32(pcVar2);
      *(undefined4 *)(this + 0x5c) = uVar3;
      std::__cxx11::string::~string(asStack_58);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x60] = (CORSRule)0x1;
    }
  }
  return this;
}
