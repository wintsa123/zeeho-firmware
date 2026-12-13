// 功能：IntelligentTieringConfiguration：执行赋值操作。
// 名称：operator=
// 地址：0x1f3666
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::IntelligentTieringConfiguration::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

IntelligentTieringConfiguration * __thiscall
Aws::S3::Model::IntelligentTieringConfiguration::operator=
          (IntelligentTieringConfiguration *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  XmlNode aXStack_ec [8];
  XmlNode aXStack_e4 [8];
  char acStack_dc [8];
  XmlNode aXStack_d4 [8];
  char acStack_cc [8];
  XmlNode aXStack_c4 [8];
  string asStack_bc [24];
  string asStack_a4 [24];
  string asStack_8c [24];
  string asStack_74 [24];
  string asStack_5c [24];
  string asStack_44 [24];
  allocator aaStack_2c [4];
  Tiering aTStack_28 [16];
  XmlNode aXStack_18 [12];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_c4,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_cc);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_bc);
      std::__cxx11::string::operator=((string *)this,asStack_bc);
      std::__cxx11::string::~string(asStack_bc);
      std::__cxx11::string::~string(asStack_a4);
      this[0x18] = (IntelligentTieringConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_d4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      IntelligentTieringFilter::operator=((IntelligentTieringFilter *)(this + 0x1c),aXStack_d4);
      this[0xa4] = (IntelligentTieringConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_dc);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_5c);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_74);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_8c,pcVar2,aaStack_2c);
      uVar3 = IntelligentTieringStatusMapper::GetIntelligentTieringStatusForName(asStack_8c);
      *(undefined4 *)(this + 0xa8) = uVar3;
      std::__cxx11::string::~string(asStack_8c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
      std::__cxx11::string::~string(asStack_74);
      std::__cxx11::string::~string(asStack_5c);
      std::__cxx11::string::~string(asStack_44);
      this[0xac] = (IntelligentTieringConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_e4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_ec,aXStack_e4);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Tiering::Tiering(aTStack_28,aXStack_ec);
        std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::push_back
                  ((vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> *)
                   (this + 0xb0),aTStack_28);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_18);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_ec,aXStack_18);
      }
      this[0xbc] = (IntelligentTieringConfiguration)0x1;
    }
  }
  return this;
}
